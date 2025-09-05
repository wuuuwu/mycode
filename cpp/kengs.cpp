#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;cin>>n;
    long long a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    
    for(int i=0;i<n-1;i++){
        if(a[i+1]>a[i])continue;
        else{
            int j=i;
            while(a[j+1]<a[j]){
                j++;
                if(j==n-1)goto end;
            }
            a[j]=a[i]+a[j+1]-a[j];
            i=j-1;//i++;
        }
    }
    
    end:;
    long long ans=LLONG_MIN;
    for(int i=0;i<n;i++){
        if(a[i]>ans)ans=a[i];
    }
    cout<<ans<<"\n";
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}