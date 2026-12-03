#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int b,y,r;
int monster=0,maxn=-2e9;
int a[500005],wy1[500005],wy2[500005];
bool bo[500005];
int dfs(int fc,int lc,int tm,int face){
	if(tm==0){
		if(a[lc]<=fc){
			return fc+a[lc];
		}else{
			return fc;
		}
	}
	if(monster==n){
		return fc;
	}
	if(lc>maxn||lc<0){
		return fc;
	}
	if(a[lc]<=fc){
		fc+=a[lc];
		if(a[lc]!=0){
			monster++;
		}
		a[lc]=0;
	}else{
		if(bo[lc]){
			return fc;
		}
		bo[lc]=true;
		if(face==-1){
			face=1;
		}else{
			face=-1;
		}
		
	}
	return dfs(fc,lc+face,tm-1,face);
		
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	int yl=t;
	while(t--){
		if(t!=yl){
			for(int i=0;i<=maxn;i++){
				a[i]=0;
			}
		}
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>wy1[i];
		}
		for(int i=0;i<n;i++){
			cin>>wy2[i];
		}
		int minn=wy2[0];maxn=wy2[n-1]-minn;
		for(int i=0;i<n;i++){
			wy2[i]-=minn;
			a[wy2[i]]=wy1[i];
		}
		while(q--){
			cin>>b>>y>>r;
			y-=minn;
			if(y<0){
				y=0-y;
				r-=y;
			}
			cout<<dfs(b,y,r,1)<<" ";
		}
		cout<<endl;
	}
	return 0;
}