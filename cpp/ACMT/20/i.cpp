#include <iostream>
using namespace std;
int n,m,t,x,y,fa[100010],ans;
int find(int x){
	if(x==fa[x])
		return x;
	return fa[x]=find(fa[x]);
}
int main(){
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=m;
		for(int i=1;i<=n;++i)
			fa[i]=i;
		for(int i=1;i<=m;++i){
			cin>>x>>y;
			if(x==y){
				--ans;
				continue;
			}
			if(find(x)==find(y))
				++ans;
			else
				fa[x]=y;
		}
		cout<<ans<<endl;
	}
	return 0;
}