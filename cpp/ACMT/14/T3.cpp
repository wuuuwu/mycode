#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    map<string, string> server_map;
    for (int i = 0; i < n; ++i) {
        string name, ip;
        cin >> name >> ip;
        server_map[ip] = name;
    }
    for (int i = 0; i < m; ++i) {
        string command, ip;
        cin >> command >> ip;

        ip.pop_back(); 
        cout << command << " " << ip << "; #" << server_map[ip] << endl;
    }
    return 0;
}