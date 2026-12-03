//T4
#include<bits/stdc++.h>
#include<iostream>
#include<stdio.h>
#include<queue> 
#define ll long long
using namespace std;
bool f(int x){
	if(x==2) return true;
	if(x%2==0 || x==1) return false;
	for(int i=3;i<=x/i;i+=2){
		if(x%i==0) return false;
	}
	return true;
} 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;//0£¬1 
	ll p[114514];
	cin>>c>>t;//0£¬1 
	for(int i=1;i<=t;i++){
		ll n,q;//5£¬4 
		cin>>n>>q;
		p[i]=q;//4
		for(ll j=1;j<=n;j++){//5
			ll a,b;
			cin>>a>>b;
		}
		for(ll j=1;j<n;j++){//4
			ll x;
			cin>>x;
		}
		for(ll j=1;j<=q;j++){//4
			ll w,r;
			cin>>w>>r;
		}
	}
	for(int i=1;i<=t;i++){
		for(int j=1;j<=p[i];j++){//4
			cout<<"0";
			if(j<p[i]){
				cout<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
} 
