#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T;
ll n,q;
ll a[500005],x[500005];
ll b,y,r;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){cin>>a[i];}
	for(int i=1;i<=n;i++){cin>>x[i];}
	while(q--){
		cin>>b>>y>>r;
		if(y>x[n]){cout<<b<<' ';continue;}
		ll ri=lower_bound(x+1,x+n+1,y)-x,li=ri-1;//最左边,最右边打到哪里
		//li,ri是x的下标 
		int face=1;//1右-1左 
		int pos=y;
		while(r>0){
			if(face==0){cout<<b<<' ';b=-1;break;}
			if(face==1){
				for(;ri<=n;ri++){
					if(x[ri]-pos>r){face=0;break;}//体力不够 
					r-=(x[ri]-pos);//体力消耗 
					pos=x[ri];//位置改变 
					if(a[ri]>b){face=0-face;break;}//打不过 
					b+=a[ri];//打得过 
					if(ri==n)face=0;//打穿了 
				}
			}
			if(face==-1){
				for(;li>=1;li--){
					if(pos-x[li]>r){face=0;break;}//体力不够 
					r-=(pos-x[li]);pos=x[li];
					if(a[li]>b){face=0-face;break;}//打不过 
					b+=a[li];
					if(li==1)face=0;
				}
			}
			if(a[ri]>b&&a[li]>b)face=0;
			if(li<=1&&a[ri]>b)face=0;
			if(ri>=n&&a[li]>b)face=0;
			if(r<=0)face=0;//cout<<"b:"<<b<<'\n';
			//cout<<"face:"<<face<<'\n'<<"r:"<<r<<'\n'<<"li:"<<li<<" ri:"<<ri<<'\n';
		}
		if(b>=0)cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
	}
}
