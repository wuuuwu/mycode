#include<bits/stdc++.h>
#define MAXN 100010
using namespace std;
int n;
double ans=0.00,s;
struct point{//点
	double x,y;
}a[MAXN];
inline double cross(const point p,const point q){//叉积
	return p.x*q.y-p.y*q.x;
}
int main(){
	scanf("%d%lf",&n,&s);
	for(int i=1;i<=n;i++)scanf("%lf%lf",&a[i].x,&a[i].y);
	a[0]=a[n];//注意，头尾还要再加一次叉积
	for(int i=1;i<=n;i++)ans+=cross(a[i-1],a[i]);
	printf("%.4lf\n",fabs(0.50000*ans*s));
	return 0;
}