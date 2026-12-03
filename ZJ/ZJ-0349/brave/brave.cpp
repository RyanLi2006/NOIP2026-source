#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[500005],x[500005],s[500005],c,T,n,q,b,y,t,L,R;
bool flag,dir;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		while(q--){
			flag=0;
			scanf("%lld%lld%lld",&b,&y,&t);
			L=lower_bound(x+1,x+n+1,y)-x-1;
			R=upper_bound(x+1,x+n+1,y)-x;
			dir=1;
			while(t>0){
				if(t==0)break;
				if(dir){
					if(R>n)break;
					t-=x[R]-y;
					y=x[R];
					if(t<0)break;
					if(b>=a[R]){
						flag=0;
						b+=a[R];
						R++;
					}
					else{
						if(flag)break;
						flag=1;
						dir=!dir;
					}
				}
				else{
					if(L<1)break;
					t-=y-x[L];
					y=x[L];
					if(t<0)break;
					if(b>=a[L]){
						flag=0;
						b+=a[L];
						L--;
					}
					else{
						if(flag)break;
						flag=1;
						dir=!dir;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	/*
	maybe 24pts
	要不我考完直接AFO吧... 
	*/
	return 0;
}
