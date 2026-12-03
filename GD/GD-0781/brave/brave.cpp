#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5;
int C,T,n,q;
int a[N+5],x[N+5];
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int t=0,ap=1,pos=0;
			for(int j=1;j<=n;j++)
				if(x[j]>=y){
					pos=j;
					break;
				}
			if(!pos){
				cout<<b<<' ';
				continue;
			}
			int ll=max((int)0,pos-1),rr=min((int)n,pos);int fl=0,fr=0;
			while(true){
				if(fl==2 || fr==2)
					break;
				if(ll==0 && ap==-1)
					break;
				if(rr==n+1 && ap==1)
					break;
				if(ap==1){
					t+=x[rr]-y;
					if(t>r)
						break;
					y=x[rr];
					if(b>=a[rr]){
						b+=a[rr];fr=0;
						rr++;
					}
					else{
						fr++;
						ap=-1;
					}
					
				}
				else{
					t+=y-x[ll];
					if(t>r)
						break;
					y=x[ll];
					if(t)
					y=x[ll];
					if(b>=a[ll]){
						b+=a[ll];fl=0;
						ll--;
					}
					else{
						fl++;
						ap=1;
					}
					if(t>=r)
						break;
				}
			} 
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
 } 
