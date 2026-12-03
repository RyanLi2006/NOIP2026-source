#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=4e5+5;
int t,n,q,c,x[N],a[N],need[N],s[N];
bool f[N];
void solve1(int b,int y,int r){
	for(int i=1;i<=n;i++)f[i]=1;
	int to_=1,pos=n+1;
	for(int i=1;i<=n;i++)if(y<x[i]){
		pos=i;break;
	}
	r-=x[pos]-y;
	if(r>=0){
		if(b>=a[pos])f[pos]=0,b+=a[pos],pos++;
		else to_=2;
	}
	else{
		cout<<b<<" ";
		return;
	}
	while(r){
		if(a[pos]>b&&a[pos+1]>b&&to_==1||a[pos]>b&&a[pos-1]>b&&to_==2)break;
		if((pos>=n+1&&to_==1)||(pos<=1&&to_==2))break;
		if(to_==1){
			r-=x[pos]-x[pos-1];
			if(r>=0){
				if(f[pos]){
					if(b>=a[pos])f[pos]=0,b+=a[pos],pos++;
					else to_=2;
				}
			}
			else{
				cout<<b<<" ";
				return;
			}
		}
		else{
			r-=x[pos]-x[pos-1];
			if(r>=0){
				if(f[pos-1]){
					if(b>=a[pos-1])f[pos-1]=0,b+=a[pos-1],pos--;
					else to_=1;
				}
			}
			else{
				cout<<b<<" ";
				return;
			}
		}
	}
	cout<<b<<" ";
	return;
}
void solve2(int b,int y,int r){
	r-=x[1]-y;
	int l=1,r_=n,mid,ans=0;
	while(l<=r_){
		mid=(l+r_)>>1;
		if(x[mid]-x[1]<=r&&need[mid]<=b){
			l=mid+1;
			ans=mid;
		}
		else r_=mid-1;
	}
	cout<<b+s[ans]<<" ";
	return;
}
void start(){
	need[0]=0;
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		need[i]=max(need[i-1],a[i]-s[i-1]);
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=15&&c<=17)start();
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			if(c>=15&&c<=17)solve2(b,y,r);
			else solve1(b,y,r);
		}
		cout<<"\n";
	}
	return 0;
}
/*
24pts
12:52极限施工完成

一、填空 （39分） 
 
反乌托邦中的争夺
把愿望敲碎成粉末 
心灵也被挂上门锁
看不清灯火

但我还想做些什么
其实还想要说很多 
请你等等我
请你等等我

两块五的签字笔
东拼西凑的词句
妄想用它拯救你
顺便拯救我自己

只因为
你那渴望自由的心脏
困在一张没空隙的网
我们的周围并非没光亮
只是太耀眼将我们灼伤
在这个世界难免会迷茫
但别再把小刀带在身上
至少我还在为你而歌唱
在黑暗漫长的反乌托邦

只因
我们
都在
这黑暗漫长的反乌托邦

_______
_______
_________
_____

但我还想做些什么
其实还想要说很多 
请你等等我
请你等等我

发着光的半平米
胡乱哼唱的旋律
但是还想拯救你
同时拯救我自己

___
_________
_________
_________
__________
__________
_________
__________
__________

二、文学常识（16分） 
本文创作于____年，作者是__（填朝代）在___做官的___。

三、赏析（63分） 
1.结合全文，说说 “两块五的签字笔/东拼西凑的词句 ”“发着光的半平米/胡乱哼唱的旋律”的深层含义（15分） 

2.本文表达了什么中心思想？（20分） 

3.“乌托邦”本义为“完美的世界”，说说文中的“反乌托邦”的意义以及“我”的情感。（10+18，共28分） 
 
*/
