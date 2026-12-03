#include<bits/stdc++.h>
using namespace std;
const long long INF=0x3f3f3f3f3f3f3f3fLL;
const int T=1e5+10,N=5e5+10,Q=6e5+10,K=2e9+10,R=1e9+10;
typedef long long ll;

ll c,t,n,q;
int fo[N],x[N];


// brave two-points;

int find(int fd){
	auto res=upper_bound(x+1,x+n+1,fd);
	return res-x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	cin>>c>>t;
	while(t--){
		memset(fo,0,sizeof(fo));
		memset(x,0,sizeof(x));
		cin>>n>>q;

		for(int i=1;i<=n;i++){
			cin>>fo[i];
		}
		int ipt;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}

		

		ll j,y,r;
		for(int i=1;i<=q;i++){
			
			cin>>j>>y>>r;
			// cout<<"\nq:"<<q<<" j:"<<j<<" y:"<<y<<" r:"<<r<<" find:"<<find(y)<<'\n';
			int start=find(y),pl=start,pr=start;
			bool lk=false,rk=false;
			bool dir=true;
			if(abs(y-x[start])>r){
				// cout<<"first:";
				cout<<j<<' ';
				continue;
			}
			else{
				r-=x[start]-y;
				if(j>=fo[start]){
					j+=fo[start];
				}
				else{
					dir=false;
					pr--;
					rk=true;
				}
			}
			int now=start;

			

			while(r>0){
				if((pr+1>n && dir)||(pl-1<1 && !dir))break;

				// cout<<"lk:"<<lk<<" rk:"<<rk<<" now:"<<now<<" pl:"<<pl<<" pr:"<<pr<<" j:"<<j<<" r:"<<r;
				// cout<<'\n';

				if(dir){

					pr++;
					r-=x[pr]-x[now];
					if(r<0)break;
					now=pr;
					if(j>=fo[pr]){
						j+=fo[pr];
						lk=false;

					}
					else{
						if(lk)break;
						rk=true;
						dir=false;
						pr--;
						
					}
				}
				else{
					pl--;
					r-=x[now]-x[pl];
					if(r<0)break;
					now=pl;
					if(j>=fo[pl]){
						j+=fo[pl];
						rk=false;
					}
					else{
						if(rk)break;
						lk=true;
						dir=true;
						pl++;

					}

				}
			}
			// cout<<"ok:";
			cout<<j<<' ';
		}
		cout<<'\n';
	}
	

	return 0;
}