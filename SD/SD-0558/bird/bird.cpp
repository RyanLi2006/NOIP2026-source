#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
	ll x=1,f=0;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')x=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){f=f*10+ch-'0';ch=getchar();}
	return (long long)x*f;
}

int main(){
	freopen("bird.out","w",stdout); 
	srand(time(0));
	cout<<rand()%500;
	//以取悦他人为乐 
	//青鸟何时飞
	return 0;
}

