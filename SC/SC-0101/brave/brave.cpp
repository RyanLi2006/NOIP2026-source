#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10,infx=1e10;
int c,T;
int a[N],x[N],aa[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int n,Q;cin>>n>>Q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			aa[i]=a[i];
		}
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int q=1;q<=Q;q++){
			int b,y,t;cin>>b>>y>>t;
			for(int i=1;i<=n;i++)
				aa[i]=a[i];
			int loc=0;
			for(int i=1;i<=n;i++)
				if(y<x[i]) {
					loc=i;break;
				}
			t-=x[loc]-y;
			if(loc==0||t<0){
				if(q!=Q)
				cout<<b<<" ";
				else cout<<b;
				continue;
			}
			int flg=1;
			int l=loc-1,r=loc;
			int res=0,last=-1;
			int i=loc;
		//	cout<<q<<" "<<loc<<":";
			while(1){
			//	cout<<i<<" "<<t<<" "<<b<<"\n";
				res++;
				if(flg==1){
					if(aa[i]<=b){
						b+=aa[i];
						aa[i]=0;
						i++;
						r=i;
						t--;
						if(t<0) break;
						if(i>n) break;
						if(aa[i]>b){
							if(last==res-1) break;
							last=res;
							t++;
							t-=(x[i-1])-x[l];
							if(t<0) break;
							i=l;
							flg=-1;
						}
					}else{
						if(last==res-1) break;
						last=res;
						t-=(x[i])-x[l];
						if(t<0) break;
						i=l;
						flg=-1;
					}
				}else{
					if(aa[i]<=b){
						b+=aa[i];
						aa[i]=0;
						i--;
						l=i;
						t--;
						if(t<0) break;
						if(i<1) break;
						if(aa[i]>b){
							if(last==res-1) break;
							last=res;
							t++;
							t-=x[r]-(x[i+1]);
							if(t<0) break;
							i=r;
							flg=1;
						}
					}else{
						if(last==res-1) break;
						last=res;
						t-=x[r]-x[i];
						i=r;
						flg=1;
					}
				}
			}
			if(q!=Q)
			cout<<b<<" ";
			else cout<<b;
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/