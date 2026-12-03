#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+9;
int n,q,a[N],x[N],asum[N];
int xr[N],xl[N];
stack<int> stk;
int fnd(int y){
	int l=1,r=n,mid,ans=n+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(x[mid]>y){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int C,T;
	cin>>C>>T;
	int b,y,t;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],asum[i]=a[i]+asum[i-1];
//		for(int i=1;i<=n;i++) cout<<asum[i]<<' ';
//		cout<<endl;
		for(int i=1;i<=n;i++) cin>>x[i];
		int z;
		for(int i=1;i<=n;i++){
			while(stk.size()&&(a[(z=stk.top())]+asum[i-1]-asum[z-1]<a[i])){
				xr[z]=i;
				stk.pop();
			}
			stk.push(i);
		}
		while(stk.size()) xr[stk.top()]=n+1,stk.pop();
		for(int i=n;i>=1;i--){
			while(stk.size()&&(a[(z=stk.top())]+asum[z]-asum[i]<a[i])){
				xl[z]=i;
				stk.pop();
			}
			stk.push(i);
		}
		while(stk.size()) xl[stk.top()]=0,stk.pop();
		int l,r,to;
		bool flgl,flgr;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>t;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			r=fnd(y);
//			cout<<r;
			l=r-1;
			to=1;
			t-=x[r]-y;
			if(t<0ll){
				cout<<b<<' ';
				continue;
			}
			flgl=flgr=false;
			//判z=n+1或者z=0 
			//判l=0 
			while(!(flgl&&flgr)){
				if(to==1){
					if(b<a[r]){
						flgr=true;
						to=-1;
//						cout<<"t"<<t<<' '<<x[r]<<' '<<x[l]<<endl;
						if(l==0) break;
						if(x[r]-x[l]>t) break;
						t-=(x[r]-x[l]);
						continue;
					}
					flgl=false;
					z=xr[r];
					if(z==n+1){
						if(x[n]-x[r]>t){
							z=fnd(x[r]+t);
//							cout<<"z"<<z<<endl;
							b+=asum[z-1]-asum[r-1];
						}
						else b+=asum[n]-asum[r-1];
						break;
					}
					if(x[z]-x[r]>t){
						z=fnd(x[r]+t);
						b+=asum[z-1]-asum[r-1];
						break;
					}
					t-=(x[z]-x[r]);
					b+=asum[z-1]-asum[r-1];
					r=z;
				}
				else{
					if(l==0) break;
//				cout<<"test"<<to<<' '<<l<<' '<<r<<' '<<t<<' '<<b<<endl;
					if(b<a[l]){
						flgl=true;
						to=1;
						if(x[r]-x[l]>t) break;
						t-=(x[r]-x[l]);
						continue;
					}
					flgr=false;
					z=xl[l];
					if(z==0){
						if(x[l]-x[1]>t){
							z=fnd(x[l]-t-1);//同下 
							b+=asum[l]-asum[z-1];
						}
						else b+=asum[l];
						break; 
					}
					if(x[l]-x[z]>t){
						z=fnd(x[l]-t-1);//查 仔细思考 
						b+=asum[l]-asum[z-1];
						break;
					}
					t-=(x[l]-x[z]);
					b+=asum[l]-asum[z];
					l=z;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
6 6
2 2 30 8 30 1
-6 -4 -2 0 2 4
20 -7 4
20 -7 5
20 -7 6
19 -7 1000
20 -7 1000
21 -7 1000

out:24 20 20 23 24 25 
ans:24 24 24 23 24 25

6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659

6 6
11 18 3 30 5 12
0 8 23 32 45 53
17 33 113
28 -9 468
16 64 114
23 -19 380
10 66 918
8 48 659

ans:
34 107 16 102 10 25
out:
34 107 16 102 10 13 
*/
