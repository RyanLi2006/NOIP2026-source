#include<bits/stdc++.h>

using namespace std;

ifstream fin("brave.in");
ofstream fout("brave.out");
#define cin fin
#define cout fout
#define endl '\n'

using ll=long long;
const int N=6e5+9;

ll s[N];
int a[N],x[N],prv[N],nxt[N],n,q;

int tot;
inline void Solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];

	vector<int> stk;
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++){
		while(stk.size()&&a[stk.back()]<=a[i]) stk.pop_back();
		int l=-1,r=stk.size();
		while(l+1<r){
			int mid=l+r>>1;
			if(a[stk[mid]]>(a[i]<<1)) l=mid;
			else r=mid;
		}
		prv[i]=~l?stk[l]:0;
		stk.push_back(i);
	}
	stk.clear();
	for(int i=n;i>=1;i--){
		while(stk.size()&&a[stk.back()]<=a[i]) stk.pop_back();
		int l=-1,r=stk.size();
		while(l+1<r){
			int mid=l+r>>1;
			if(a[stk[mid]]>(a[i]<<1)) l=mid;
			else r=mid;
		}
		nxt[i]=~l?stk[l]:n+1;
		stk.push_back(i);
	}

	while(q--){
		int p;
		ll cur,t;
		cin>>cur>>p>>t;

		int l=upper_bound(x+1,x+n+1,p)-x-1,r=l+1,L=r,R=l,op=1,cnt=0;
		while(cnt<2){
			if(op){
				while(r<=n&&cur+(s[r-1]-s[R])>=a[r]&&t>=x[r]-p){
					cnt=0;
					cur+=s[r]-s[R];
					t-=x[r]-p;
					p=x[r];
					R=r,r=nxt[r];
				}
				if(r>n){
					int i=upper_bound(x+R+1,x+n+1,min<ll>(p+t,x[n]))-x-1;
					cur+=s[i]-s[R];
					break ;
				}
				if(t<x[r]-p){
					int i=upper_bound(x+R+1,x+r+1,p+t)-x-1;
					cur+=s[i]-s[R];
					break ;
				}else{
					cur+=s[r-1]-s[R];
					t-=x[r]-p;
					p=x[r];
					R=r-1;
					op=0;
					cnt++;
				}
			}else{
				while(l>=1&&cur+(s[L-1]-s[l])>=a[l]&&t>=p-x[l]){
					cnt=0;
					cur+=s[L-1]-s[l-1];
					t-=p-x[l];
					p=x[l];
					L=l,l=prv[l];
				}
				if(l<1){
					int i=lower_bound(x+1,x+L,max<ll>(p-t,x[1]))-x;
					cur+=s[L-1]-s[i-1];
					break ;
				}
				if(t<p-x[l]){
					int i=lower_bound(x+l,x+L,p-t)-x;
					cur+=s[L-1]-s[i-1];
					break ;
				}else{
					cur+=s[L-1]-s[l];
					t-=p-x[l];
					p=x[l];
					L=l+1;
					op=1;
					cnt++;
				}
			}
		}
		cout<<cur<<' ';
	}
	cout<<endl;
}

signed main(){
	int c,T;
	cin>>c>>T;
	while(T--) Solve();

	return 0;
}