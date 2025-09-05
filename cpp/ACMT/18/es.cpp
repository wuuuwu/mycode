#include<bits/stdc++.h>
using namespace std;
priority_queue<long long,vector<long long>,greater<long long> >q;
long long ans;
int main(){
    long long n,l;
    cin>>n>>l;
    for(long long i=0;i<n;i++){//切
        long long x;
        cin>>x;
        l-=x;
        q.push(x);
    }
    if(l!=0){//余+
        q.push(l);
        n++;
    }
    for(long long i=1;i<n;i++){
        long long m=0;
        m+=q.top();
        q.pop();
        m+=q.top();
        q.pop();
        q.push(m);
        ans+=m;
    }
    cout<<ans;
    return 0;
}