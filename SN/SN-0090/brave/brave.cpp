/*
SN-S0090 ZHANG Aoyi
Xi'an Aerospace City No.1 High School
NOIP 2026 SN
*/
#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[500086],x[500086];
long long b,y;
long long r;
long long pres[500086],sufs[500086];
int vis[500086];
bool fi[500086];
int fp(int rq){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(rq<x[mid]) r=mid;
		else l=mid+1;
	}
	return l-1;
}
int fpres(long long rq){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(rq+pres[mid-1]<a[mid]) r=mid;
		else l=mid+1;
	}
	return l;
}
int fx(long long rq){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(rq>x[mid]) r=mid;
		else l=mid+1;
	}
	return l-1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			pres[i]=pres[i-1]+a[i];
		}
//		for(int i=n;i>=1;i--){
//			sufs[i]=sufs[i+1]+a[i];
//		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		for(int i=1;i<=q;++i){
			cin>>b>>y>>r;
			int pos;
			if(c>=15&&c<=17){
				//cout<<"#";
				pos=0; bool flag=0;
//				int pos1=fpres(b);
//				int pos2=fx(r);
//				if(pres[n-1]+b>=a[n]) pos1=n;
//				if(r>=x[n]-y) pos2=n;
//				int poss=min(pos1,pos2);
//				cout<<pres[poss]+b<<" ";
				int pos1,pos2;
				for(int i=1;i<=n;i++){
					if(pres[i-1]+b<a[i]||x[i]-y>r){
						flag=1; cout<<pres[i-1]+b<<" ";
						break;
					}
				}
				if(flag==0) cout<<pres[n]+b<<" ";
				continue;
			}
			else{
				//shang yi ge zui jin de dian
				if(y>x[n]) pos=n;
				else if(y<x[1]) pos=0;
				else pos=fp(y);
			}
			int dr=1; long long att=b;
			long long zb=y;
			for(int i=1;i<=n;++i){
				fi[i]=1; vis[i]=0;
			}
			for(int i=pos+dr;i<=n&&i>=1;i+=dr){
				//cout<<"#";
				if(dr==1){
					r-=x[i]-zb;
					if(r<0){ //shi jian bu gou
						break;
					}
					zb=x[i];
					if(att<a[i]){
						dr=-1;
						if(vis[i]==2) break;
						vis[i]+=1;
						//cout<<"$"<<i<<","<<dr<<"#";
						continue;
					}
					att+=a[i]*(int)fi[i];
					fi[i]=0;
				}
				if(dr==-1){
					r-=zb-x[i];
					if(r<0){ //shi jian bu gou
						break;
					}
					zb=x[i];
					if(att<a[i]){
						dr=1;
						if(vis[i]==2) break;
						vis[i]+=1;
						//cout<<"$"<<i<<","<<dr<<"#";
						continue;
					}
					att+=a[i]*(int)fi[i];
					fi[i]=0;
				}
			}
			cout<<att<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
9 9
3 6
2 1 30
-1 0 1
1000000000 2 1000000000000000
[duo 30]
1 1000000000 1
1 1000000000 1000
1 1000000000 1001
1 1000000000 2147483647
1 1000000000 2147483648
*/

