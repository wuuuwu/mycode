#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s; 
    reverse(s.begin(),s.end());
    cout<<s;

    return 0;
}

//其他好的思路
/*
#include <cstdio>

using namespace std;
char a, b, c, d;
int main(){
	scanf("%c%c%c.%c", &a, &b, &c, &d);
	printf("%c.%c%c%c", d, c, b, a);
	return 0;
}*/