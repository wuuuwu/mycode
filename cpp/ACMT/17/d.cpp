#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int>
int n,m,k,cnt=1,id[1005][1005],sz[1000000];
int dx[4]={0,-1,0,1},dy[4]={-1,0,1,0};
char a[1005][1005];

void bfs(int x,int y){
    queue<pii>q;
    q.push(make_pair(x,y));
    int sum=0;
    for(int i=0;i<4;i++){
	if(a[x+dx[i]][y+dy[i]]=='*')sum++;
    }
    id[x][y]=cnt;
    while(!q.empty()){
	pii p=q.front();
	q.pop();
	for(int i=0;i<4;i++){
	    int r=p.first+dx[i],c=p.second+dy[i];
            if(r>n||c>m||r<1||c<1||a[r][c]!='.'||id[r][c]!=0)continue;
	    for(int j=0;j<4;j++){
		if(a[r+dx[j]][c+dy[j]]=='*')sum++;
	    }
            id[r][c]=cnt;
            q.push(make_pair(r,c));
	}
    }
    sz[cnt]=sum;
    cnt++;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m>>k;
    for(int i=1;i<=n;i++){
	for(int j=1;j<=m;j++)cin>>a[i][j];
    }
    for(int i=1;i<=n;i++){
	for(int j=1;j<=m;j++){
	    if(a[i][j]=='#')id[i][j]=-1;
	}
    }
    for(int i=1;i<=n;i++){
	for(int j=1;j<=m;j++){
	    if(a[i][j]=='.'&&id[i][j]==0)bfs(i,j);
	}
    }
    for(int i=1;i<=k;i++){
	int x,y;
	cin>>x>>y;
	cout<<sz[id[x][y]]<<"\n";
    }
    return 0;
}