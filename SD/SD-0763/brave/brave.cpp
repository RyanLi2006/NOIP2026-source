#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
using namespace std;
const int N=5e5+5;
int a[N],b[N],y[N],rt[N],x[N];
int n,q;
int c,t;
int maxa[N];
int sumb[N];
int sumr[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//	system("fc brave7.ans brave.out");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		bool f=1;
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>rt[i];
			if(y[i]>=x[1])f=0;
		}
		if(n<=2000&&q<=2000){
			for(int i=1;i<=q;i++){
				int l,r;
				r=lower_bound(x+1,x+n+1,y[i])-x;
				l=r-1;
				int nw=y[i];
				while(l>=1||r<=n){
					int lstl=l;
					while(r<=n){
						if(rt[i]>=x[r]-nw){
							rt[i]-=x[r]-nw;
							nw=x[r];
							if(b[i]>=a[r]){
								b[i]+=a[r];
								r++;
							}else{
								break;
							}
						}else{
							rt[i]=0;
							break;
						}
					}
//					cout<<l<<' '<<r<<' '<<rt[i]<<' '<<b[i]<<' '<<nw<<'\n';
					if(rt[i]==0)break;
					if(r>n)break;
					while(l>=1){
						if(rt[i]>=nw-x[l]){
							rt[i]-=nw-x[l];
							nw=x[l];
							if(b[i]>=a[l]){
								b[i]+=a[l];
								l--;
							}else{
								break;
							}
						}else{
							rt[i]=0;
							break; 
						}
					}
//					cout<<l<<' '<<r<<' '<<rt[i]<<' '<<b[i]<<' '<<nw<<'\n';
					if(rt[i]==0)break;
					if(l<1)break;
					if(l==lstl)break;
				}
				cout<<b[i];
				if(i!=q)cout<<' ';
				else cout<<'\n';
			}
		}else if(f){
			for(int i=1;i<=n;i++){
				maxa[i]=max(maxa[i-1],a[i]-sumb[i-1]);
				sumb[i]=sumb[i-1]+a[i];
				sumr[i]=x[i]-x[1];
			}
			for(int i=1;i<=q;i++){
				int xx=upper_bound(maxa+1,maxa+n+1,b[i])-maxa-1;
				int yy=upper_bound(sumr+1,sumr+n+1,rt[i]-(x[1]-y[i]))-sumr-1; 
//				cout<<yy<<' ';
				cout<<sumb[min(xx,yy)]+b[i];
				if(i!=q)cout<<' ';
				else cout<<'\n';
			}
		}
	}
	return 0;
}
/*
0 1
5 5
1 1 1 1 1
1 2 3 4 5
1 0 2
2 0 2
3 0 2
4 0 2
5 0 2
*/
