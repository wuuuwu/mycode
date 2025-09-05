#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

// 定义工作结构体
struct Job {
    int deadline;
    int profit;
};

// 比较函数，用于按照利润降序排序
bool compareJobs(const Job& a, const Job& b) {
    return a.profit > b.profit;
}

int main() {
    int n;
    cin >> n;

    vector<Job> jobs(n);
    for (int i = 0; i < n; ++i) {
        cin >> jobs[i].deadline >> jobs[i].profit;
    }

    // 按照利润降序排序工作
    sort(jobs.begin(), jobs.end(), compareJobs);

    int totalProfit = 0;
    int currentTime = 0;
    priority_queue<int, vector<int>, greater<int>> availableJobs;

    for (int i = 0; i < n; ++i) {
        // 将截止日期大于等于当前时间且未安排的工作放入优先队列（小根堆），按截止日期升序排序
        while (i < n && jobs[i].deadline > currentTime) {
            availableJobs.push(jobs[i].deadline);
            i++;
        }
        // 如果优先队列不为空，选择截止日期最小的工作安排
        if (!availableJobs.empty()) {
            availableJobs.pop();
            totalProfit += jobs[i - 1].profit;
        }
        currentTime++;
    }

    cout << totalProfit << endl;

    return 0;
}