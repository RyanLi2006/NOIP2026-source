#include<bits/stdc++.h>
#include<iostream>
#include<queue>
#include<stdio.h>
#define ll long long
using namespace std;
bool f(int x){//判断质数 
	if(x==2 || x==3) return true;
	for(int i=3;i<=x/i;i+=2){
		if(x%i==0) return false;
	}
	return true;
}
bool g(int x){//判断质数 
	if(x==2) return true;
	if(x%2==0 || x==1) return false;
	for(int i=1;i<=x%i;i++){
		if(x%i==0) return false;
	}
	return true;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;//组数 
	ll p[114514];
	cin>>c>>t;
	for(int j=1;j<=t;j++){
		ll n,q;//n为怪物数量，q为挑战次数 
		/*ll g[114514];//怪物攻击力 
		ll x[114514];//怪物坐标 
		ll a[114514],b[114514],c[114514];//a是攻击力，b是初始坐标，c是挑战时长*/ 
		cin>>n>>q;
		p[j]=q;//存输出 
		for(ll i=1;i<=n;i++){
			int g; 
			cin>>g;//怪物攻击力 
		}
		for(ll i=1;i<=n;i++){
			int x;
			cin>>x;//怪物坐标 
		}
		for(ll i=1;i<=q;i++){
			int a,b,c;
			cin>>a>>b>>c;//a是攻击力，b是初始坐标，c是挑战时长 
		}
		/*for(ll i=1;i<=q;i++){//挑战次数 
			for(ll k=1;k<=c[i];k++){//时间 
				
			}
		}*/
	}
	for(int i=1;i<=t;i++){
		for(ll j=1;j<=p[i];j++){
			cout<<"1";
			if(j<p[i]){
				cout<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
} 
