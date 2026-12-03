#include<bits/stdc++.h>
using namespace std;
struct e{
	long long a,x,q,su;
}mw[500001];
int c;
void sol(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;++i)
		cin>>mw[i].a;
	for(int i=1;i<=n;++i)
		cin>>mw[i].x;
	if(c<15||c>17){
		long long b,y,r;
		int L,R,mid,wl,wr,bk;
		while(q--){
			cin>>b>>y>>r;
			wl=1,wr=n;
			while(wl<wr){
				mid=(wl+wr)>>1;
				if(mw[mid].x>y)wr=mid;
				else wl=mid+1;
			}
			R=wl,L=R-1;
			if(mw[R].x<y){
				cout<<b<<' ';
				continue;
			}
			bk=1;
			while(r>=0&&bk){
				bk=0;
				while(mw[R].a<=b&&R<=n){
					if(r>=mw[R].x-y)
						r-=(mw[R].x-y),y=mw[R].x,b+=mw[R].a,bk=1,++R;
					else{
						r=-1;
						goto idx;
					}
				}
				if(R>n)break;
				r-=(mw[R].x-y),y=mw[R].x;
				while(mw[L].a<=b&&L>0){
					if(r>=y-mw[L].x)
						r-=(y-mw[L].x),y=mw[L].x,b+=mw[L].a,bk=1,--L;
					else{
						r=-1;
						goto idx;
					}
				}
				if(L<1)break;
				r-=(y-mw[L].x),y=mw[L].x;
			}
			idx:cout<<b<<' ';
		}
		cout<<'\n';
	}
	else if(c>14&&c<18){
		long long sum=0,b,y,r;
		int L,R,mid;
		for(int i=1;i<=n;++i)
			mw[i].q=max(mw[i-1].q,mw[i].a-sum),sum+=mw[i].a,mw[i].su=sum;
		while(q--){
			cin>>b>>y>>r,L=0,R=n;
			while(L<R){
				mid=(L+R+1)>>1;
				if(mw[mid].x-y>r||mw[mid].q>b)R=mid-1;
				else L=mid;
			}
			cout<<b+mw[L].su<<' ';
		}
		cout<<'\n';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int t;
	cin>>c>>t;
	while(t--)
		sol();
	return 0;
}
