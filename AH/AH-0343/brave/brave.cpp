#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=5e5+10;
ll C,T;
ll id;

ll n,q;
ll aa[N],x[N];
map<ll,bool>flag;
map<ll,ll>a;
ll b,y,r;

ll op;//方向，1：往右，-1：往左
ll p;//攻击力
ll pos;//位置

map<int,int>cnt;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		a.clear();
		flag.clear();
		ll mi=LLONG_MAX,ma=LLONG_MIN;
		for(ll i=1;i<=n;i++)	cin>>aa[i];
		for(ll i=1;i<=n;i++){
			cin>>x[i];
			ma=max(ma,x[i]);
			mi=min(mi,x[i]);
			a[x[i]]=aa[i];
		}
		while(q--){
			cin>>b>>y>>r;
			p=b,pos=y,op=1;
			if (y<mi){
				for(ll i=1;i<=n;i++){
					if (x[i]-pos>r)	break;
					if (p<aa[i])	break;
					else 	p+=aa[i];
				}
				cout<<p<<" ";
				continue;
			}
			flag.clear();
			for(ll i=1;i<=n;i++)	flag[x[i]]=1;
			ll fl=-1;
			for(ll tim=1;tim<=r;tim++){
				pos+=op;
				if (pos<mi)	break;
				if (pos>ma)	break;
				if (flag[pos]){
					if (p>=a[pos]){
						fl=1;
						p+=a[pos];
						flag[pos]=0;
					}else{
						if (fl==0)	break;
						if (op==1)	op=-1;
						else 	op=1;
						fl=0;
					}
				}
			}
			cout<<p<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
