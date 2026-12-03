#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long a,long long b){
	if(b==0) return a;
	return gcd(b,a%b);
}
long long mingb(long long a,long long b){
	return a/gcd(a,b)*b;
}
long long ys[1001],num,minn;
void dfs(int k,long long temp){
	if(temp>b){
		minn=min(minn,temp);
		return ;
	}
	for(int i=k+1;i<=num;i++){
		dfs(i,temp*ys[i]);
	}
	return ;
}
int fimin(int t){
	fill(ys,ys+1000,0);
	minn=1e18;
	for(int i=2;i<=t;i++){
		while(!t/i){
			num++;ys[num]=i;
			t/=i;
		}
	}
	dfs(0,1);
}
void ans(){
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		long long t=a-b;
		if(t<b){
			long long k=b/t;
			if(k*t!=b) k++;
			cout<<mingb(k*t,k*t+t)<<'\n';
		}else{
			fimin(t);
			cout<<mingb(minn,a+minn-b)<<'\n';
		}
	}
	return ;
	
	return ;
}
void ans1(){
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		long long t=a-b;
		if(t<b){
			long long k=b/t;
			if(k*t!=b) k++;
			cout<<mingb(k*t,k*t+t)<<'\n';
		}else{
			for(int j=b+1;j<=t;j++){
				if(t%j==0){
					cout<<mingb(a+j-b,j)<<'\n';
					break;
				}
			}
		}
	}
	return ;
}
void ans2(){
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		cout<<a*b<<'\n';
	}
	return ;
}
void ans3(){
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a<b) swap(a,b);
		long long t=a-b;
		if(t<b){
			long long k=b/t;
			if(k*t!=b) k++;
			cout<<mingb(k*t,k*t+t)<<'\n';
		}else{
			cout<<mingb(t-b+a,t)<<'\n';
		}
	}
	return ;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c<=12&&c>=10){
		ans2();
	}
	else{
		if(c>=16 && c<=18) ans3();
		else if((c<=9)|| (c>=13 && c<=15) ) ans1();
		else ans();
	}
	return 0;
}
