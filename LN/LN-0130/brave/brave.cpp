#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int x[N],c,t,n,q,a[N],b[N],r[N],m[N];
void tb(){
	cin>>c>>t;
	for(int i=1;i<=t;i++){
	cin>>n>>q;}
	for(int u=1;u<=n;u++){
	cin>>a[u];//g
	}
		for(int u=1;u<=n;u++){
	cin>>x[u];
	}
	for(int j=1;j<=q;j++){
		cin>>b[j]>>r[j]>>m[j];
		bool sw=1;
		for(int k=1;k<=n;k++){
			if(sw){
		if(x[k]==r[j]||(x[k]<r[j]&&x[k+1]>r[j])){
		int w=x[k+1]-r[j],h=x[k+1]-x[k];
		if(m[j]-w<0){cout<<b[j]<<' ';break;}
		m[j]-=w;r[j]+=w;
		if(b[j]>=a[k+1]){b[j]+=a[k+1];a[k+1]=0;}
		else {sw=0;
		if(m[j]-h<0){cout<<b[j]<<' ';break;}
		else{m[j]-=h;r[j]-=h;
			if(b[j]>=a[k]){b[j]+=a[k];}
				else {cout<<b[j]<<' ';break;}}}
			
		
	}}
	else{
		if(x[k]==r[j]||(x[k]<r[j]&&x[k+1]>r[j])){
		int f=r[j]-x[k],s=x[k+1]-x[k];
		if(m[j]-f<0){cout<<b[j]<<' ';break;}
		m[j]-=f;r[j]-=f;
		if(b[j]>=a[k]){b[j]+=a[k];a[k]=0;}
		else {sw=1;
		if(m[j]-s<0){cout<<b[j]<<' ';break;}
		else{m[j]-=s;r[j]+=s;
			if(b[j]>=a[k+1]){b[j]+=a[k+1];}
				else {cout<<b[j]<<' ';break;}}}
		}
		}
	}
	}
	}
	int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
		ios::sync_with_stdio(false);
	cin.tie(nullptr);
	tb();cout<<endl;

	

return 0;
		}
