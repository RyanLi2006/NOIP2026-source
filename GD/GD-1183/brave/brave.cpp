#include<bits/stdc++.h>
using namespace std;
//#define debugging 1
#define ll long long
ll c,t,q,n,a[500010],x[500010],s[500010],sx[500010],lc[500010],rc[500010];
int main(){
	freopen("brave.in" ,"r",stdin );
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

//	c=read(),t=read();
	cin>>c>>t;
	while(t--){
//		n=read(),q=read();
		cin>>n>>q;
		for(register int i=1;i<=n;++i)cin>>a[i];//a[i]=read();
		for(register int i=1;i<=n;++i)cin>>x[i];//x[i]=read();
		for(register int i=1;i<=n;++i)s[i]=s[i-1]+a[i];
//		for(int i=1;i<=n;++i)lc[i]=a[i]-s[i-1];
//		for(int i=1;i<=n;++i)rc[i]=a[i]-(s[n]-s[i]);
		while(q--){
			ll b,y,r;
//			b=read(),y=read(),r=read();
			cin>>b>>y>>r;
			ll L=upper_bound(x+1,x+1+n,y)-x;
			ll R=L-1;
			ll LL=R,RR=L;
			ll O=R;
			r-=x[O]-y;
			while(r>=0){
#ifdef debugging
				cout<<"loop sta\n";
#endif
				{
					r-=x[R]-x[LL];
					if(r<0)break;
					bool flag=true;
					while(R<n){
#ifdef debugging
						cout<<"\tloopR"<<R+1<<'\n';
#endif
						register ll temp=r-(x[R+1]-x[R]);
						if(temp>=0){
							r=temp;
							RR=R+1;
							if(s[R]-s[L-1]+b>=a[R+1])++R;
							else{
								flag=false;
								break;
							}
						}else{
							flag=true;
							break;
						}
					}
					if(flag)break;
				}
				{
					r-=x[RR]-x[L];
					if(r<0)break;
					bool flag=true;
					ll cnt=0;
					while(L>1){
#ifdef debugging
						cout<<"\tloopL"<<L-1<<'\n';
#endif
						register ll temp=r-(x[L]-x[L-1]);
						if(temp>=0){
							r=temp;
							LL=L-1;
							if(s[R]-s[L-1]+b>=a[L-1])--L,cnt++;
							else{
								flag=false;
								break;
							}
						}else{
							flag=true;
							break;
						}
					}
					if(cnt==0)break;
					if(flag)break;
				}
			}
#ifdef debugging
			cout<<
			"["<<L<<","<<R<<"]:"<<s[R]<<"-"<<s[L-1]<<"+"<<b<<"="<<
			s[R]-s[L-1]+b
			<<' ';
#endif
			cout<<s[R]-s[L-1]+b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
