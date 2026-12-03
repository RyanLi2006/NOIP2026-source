#include<bits/stdc++.h>

#define int long long

using namespace std;

struct node{

	int b,r,y;

}d[200009];

int n,q,t,c,ans,a[200009],x[200009];

signed main(){

	freopen("brave.in","r",stdin);

	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(false);

	cin.tie(0);

	cin>>c>>t;

	while(t--){

		cin>>n>>q;

		int lback=-1,rback=-1;

		for(int i=1;i<=n;i++) cin>>a[i];

		for(int i=1;i<=n;i++) cin>>x[i];

		for(int i=1;i<=q;i++) cin>>d[i].b>>d[i].y>>d[i].r;

//		x[n+1]=1e18;

//		for(int i=1;i<=n;i++) cout<<x[i]<<" ";

//		cout<<"\n";

		for(int tsk=1;tsk<=q;tsk++){

			ans=0;

			node nw=d[tsk];

			bool face=true;

			int l=1,r=n+1;

			while(l<r){

				int md=(l+r)>>1;

				if(x[md]>nw.y) r=md;

				else l=md+1;

			}

//			cout<<nw.y<<" "<<l<<"\n";

//			cout<<*upper_bound(x+1,x+n+2,nw.y)<<" ";

			for(r=l,l=l;nw.r>=0;){

				

				if(face==true){if(r>n) break;

					if(nw.r>x[r]-nw.y) nw.r-=x[r]-nw.y;

					else break;

//					cout<<a[r]-nw.y<<" ";

					nw.y=x[r];

					if(nw.b>=a[r]){

						nw.b+=a[r];

						r++;

						if(r>n) break;

					}else{

						if(r==rback) break;

						face=false;

						rback=r;

					}

//					cout<<nw.r<<" "<<nw.y<<" "<<l<<" "<<r<<"\n";

				}else {if(l<1) break;

					if(nw.r>nw.y-x[l]) nw.r-=nw.y-x[l];

					else break;

					nw.y=x[l];

					if(nw.b>=a[l]){

						nw.b+=a[l];

						l--;

						if(l<1) break;

					}else{

						if(l==lback) break;

						face=true;

						lback=l;

					}

				}

			}

			cout<<nw.b<<" ";

		}

		cout<<"\n";

	}

	return 0;

}




