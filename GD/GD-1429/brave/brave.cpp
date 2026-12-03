#include<bits/stdc++.h>
using namespace std;

using ll=long long;
using xll=__int128;
constexpr int N=500005;

bool TEST_B=false; 

int n;
int a[N],x[N];
bool d[N];
int m[N];
int lft[N],rgh[N];//各个怪物左/右边第一个没死的是谁
bool face;
int p;
ll r;

void debug(){
	cout<<'\n';
	cout<<"r  : "<<r<<'\n';
	cout<<"face "<<face<<'\n';
	cout<<"p  : "<<p<<'\n';
	cout<<"lft: ";
	for(int i=1;i<=n;i++){
		cout<<lft[i]<<" ";
	}
	cout<<"\nrgh: ";
	for(int i=1;i<=n;i++){
		cout<<rgh[i]<<" ";
	}
	cout<<"\nd  : ";
	for(int i=1;i<=n;i++){
		cout<<d[i]<<" ";
	}
	cout<<"\nm  : ";
	for(int i=1;i<=n;i++){
		cout<<m[i]<<" ";
	}
	cout<<'\n';
	return;
}
void simulate(){
	ll b,y;
	cin>>b>>y>>r;
	p=1;int lf=1,rg=n;
	while(lf<rg){
		p=(lf+rg)>>1;
		if(y<x[p]){
			rg=p;
		}
		else{
			lf=p+1;
		}
	}
	p=lf;
	if(x[p]<y){
		cout<<b<<' ';
		return;
	}
	if(TEST_B && b>=30){
		for(int i=p;i<=n;i++){
			b+=a[i];
		}
	}
	for(int i=1;i<=n;i++){
		rgh[i]=i+1;
		lft[i]=i-1;
		d[i]=false;
		m[i]=0;
	} 
	face=true;
	//cout<<'\n'<<p<<'\n';//debug
	//p表示第一个打的人
	int delll=x[p]-y;
	if(delll>r){
		cout<<b<<' ';
		return;
	}
	r-=delll;
	if(b<a[p]){
		face=false;
		m[p]=b;
	}
	else{
		face=true;
		m[p]=b;
		b+=a[p];
		d[p]=true;
		lft[p+1]=p-1;
		rgh[p-1]=p+1;
	}
	
	//走到了第一个合法位置然后开始模拟 
	while(r>=0){
		//debug();
		if(face){
			//朝右
			if(rgh[p]>n){//inf 
				break;
			}
			int t=x[p];
			p=rgh[p];
			if(b==m[p]){//cycle
				break;
			}
			int del=x[p]-t;
			if(r<del){//times up
				//cout<<"times up"<<'\n';//debug
				break;
			}
			r-=del;
			if(b<a[p]){
				face=false;
				m[p]=b;
			}
			else{
				m[p]=b;
				b+=a[p];
				d[p]=true;
				rgh[lft[p]]=rgh[p];
				lft[rgh[p]]=lft[p];
			}
		}
		else{
			if(lft[p]<1){//inf 
				//cout<<"inf"<<'\n';//debug
				break;
			}
			int t=x[p];
			p=lft[p];
			if(b==m[p]){//cycle
				//cout<<"cycle"<<'\n';//debug
				break;
			}
			int del=t-x[p];
			if(r<del){//times up
				//cout<<"times up"<<'\n';//debug
				break;
			}
			r-=del;
			if(b<a[p]){
				face=true;
				m[p]=b;
			}
			else{
				m[p]=b;
				b+=a[p];
				d[p]=true;
				rgh[lft[p]]=rgh[p];
				lft[rgh[p]]=lft[p];
			}
		}
		if(TEST_B && b>=30){
			if(face){
				for(int i=p;i<=n;i++){
					if(!d[i]) b+=a[i];
				}
			}
			else{
				for(int i=p;i>=1;i--){
					if(!d[i]) b+=a[i];
				}
			}
			break;
		}
	}
	cout<<b<<' ';
	return;
}
void solve(){
	int q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		simulate();
	}
	cout<<'\n';
	return;
} 

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c,t;
	cin>>c>>t;
	if(c==10 || c==11 || c==12){
		TEST_B=true;
	}
	while(t--){
		solve();
	}
	return 0;
}
/*
there are two posible ending 
一种是一去不复返，一种是被困住了

感觉暴力不好打，看看T3

纯模拟来 

竟然过了1-9
看看能不能刚好过特殊性质
看起来不能

话说这题数据范围那么打，应该是数据结构？
想不出来 
12:15想不出其他思路就去T3了
能不能
离线
处理
呢

不太
行吧

I give up here 

不对，万一b还能水15分呢？
let me try 
*/
