#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=1e8+1;
ll c,t,p[M],m[M],k=1e4,b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		ll a[n]={0},x[n]={0};
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		memset(p,0,sizeof(p));
		memset(m,0,sizeof(m));
		for(int i=0;i<n;i++){
			cin>>x[i];
			p[x[i]+k]+=a[i];
			m[x[i]+k]+=a[i];
		}
//		for(int i=0;i<5;i++)cout<<p[x[i]+k];
		for(int i=0;i<q;i++){
			cin>>b>>y>>r;
			ll tmp=1,biao=0;
			for(int i=0;i<=r;i++){
				if(b>=p[y+k]){
					if(p[y+k]!=0)biao=0;
				    b+=p[y+k];
					p[y+k]=0;
					if(tmp==1)y++;
					else y--;
//					cout<<y<<" ";
				}
				else {
					tmp*=-1;
					biao++;
					if(tmp==1)y++;
					else y--;
				}
				if(biao==2)break;
			}
			cout<<b<<" ";
			for(ll i=0;i<2*k;i++){
				p[i]=m[i];
			}
		}
		cout<<"\n";
	}
}
//0 1
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
