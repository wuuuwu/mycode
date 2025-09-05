#include<bits/stdc++.h>
using namespace std;
#define maxn 2000002
string a, b, c, d;
int n, mid, l1, l2, h[maxn], pre[maxn], ans;
char s[maxn];
inline unsigned long long check(int l,int r)
{
    return h[r] - h[l - 1] * pre[r - l + 1];
}

inline unsigned long long pops(int l,int r,int k)
{
    return check(l, k - 1) * pre[r - k] +check(k+1,r);
}
int main(){
    cin>>n>>s+1;
    mid = (n+1)>>1;
    if(!(n&1)){
        cout<<"NOT POSSIBLE";
        return 0;
    }

    pre[0] = 1;
    for(int i = 1;i<=n;i++)
    {
        h[i] = h[i-1]*22783 + s[i] - 'A' + 1;
        pre[i] = pre[i - 1]*22783;
    }
    l1=check(mid+1,n);
    for(int i=mid+1;i<=n;i++) a.push_back(s[i]);
    for(int i=1;i<=mid;i++) {
        l2=pops(1,mid,i);
        if (l1==l2){
            ans++;
            c=a;
            break;
        }
    }
    l2=check(1,mid-1);
    for(int i=1;i<mid;i++) b.push_back(s[i]);
    for(int i=mid;i<=n;i++) {
        l1=pops(mid,n,i);
        if(l1==l2) {
            ans++;
            d=b;
            break;
        }
    }//枚举
    if (!ans)
        cout<<"NOT POSSIBLE";
    else if (ans == 1 || c == d)
        cout << (c.size() ? c : d);
    else cout<<"NOT UNIQUE";//判断输出
    return 0;

}