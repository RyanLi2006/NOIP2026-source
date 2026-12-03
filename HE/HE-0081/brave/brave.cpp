#include<bits/stdc++.h>
using namespace std;
#define int long long 
int n,aa[600005],xx[600005],c,t,q;
int a[600005],x[600005];
set<int>s,turnpiont;map<int,int>mp;//mp[x]=这个坐标的战斗力;
int rid(int y){
	int ll=0,rr=n+1;
	while(ll+1!=rr){
		int mid=(ll+rr)/2;
		if(x[mid]<=y)ll=mid;
		else rr=mid;
	}
	return abs(x[rr]-y);
}int lid(int y){
	int ll=0,rr=n+1;
	while(ll+1!=rr){
		int mid=(ll+rr)/2;
		if(x[mid]>=y)rr=mid;
		else ll=mid;
	}
	return abs(x[ll]-y);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;while(t--){ 
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		s.clear();mp.clear();turnpiont.clear();
		for(int i=1;i<=n;i++)s.insert(x[i]),mp[x[i]]=a[i];
		int b,y,r,d=1;cin>>b>>y>>r;
		while(r>0){
			if(d==1){
			//cout<<"[>"<<rid(y)<<"]";
				int tmp=rid(y);
				r-=tmp;
				y+=tmp;
				if(r<0)goto xxx;
				if(y>x[n])goto xxx;
				if(s.count(y)){
					if(mp[y]<=b){
				//		printf("[kill]");
						b+=mp[y];
						s.erase(y);
					}else{
					//	printf("[turn]");
						if(turnpiont.count(y))goto xxx;
						turnpiont.insert(y);
						d=-1;
					}
				}
			}else if(d==-1){
				int tmp=lid(y);
				r-=tmp;
				y-=tmp;
				//printf("[<]");
				if(y<x[1])goto xxx;
				if(s.count(y)){
					if(mp[y]<=b){
					//	printf("[kill]");
						b+=mp[y];
						s.erase(y);
					}else{
					//	printf("[turn]");
						if(turnpiont.count(y))goto xxx;
						turnpiont.insert(y);
						d=1;
					}
				}
			}
		}
		xxx:;
		cout<<b<<" ";
	}
	cout<<"\n";
	
	
	}
	return 0;
} 
