#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e6+10;
const int mod=998244353;
int *fac,*ifac;
int power(int a,int b,int p=mod){
	int res=1;
	while(b){
		if(b&1) res=res*a%p;
		b>>=1;
		a=a*a%p;
	}
	return res;
}
int inv(int x){
	return power(x,mod-2);
}
void init(int n){
	fac= new int [n+1];
	ifac= new int [n+1];
	fac[0]=1;
	for(int i=1; i<=n; i++){
		fac[i]=fac[i-1]*i%mod;
	}
	ifac[n]=inv(fac[n]);
	for(int i=n-1; i>=0; i--){
		ifac[i]=ifac[i+1]*(i+1)%mod;
	}
}
int c(int n,int m){
	if(m<0 || m>n || n<0) return 0;
	return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
//组合数板子
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t,qf;
	cin >> t >> qf;
	init(qf);
	int da=0;
	while(t--){
		int n,m;
		cin >> n >> m;
		da=(da^c(n,m));
	}
	cout << da << "\n";
	//cout << ((mod*2-6)/2)%mod << " " << ((mod*2-6))%mod/2;
	return 0;
}
