#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+7;
int n, q;
ll a[N], pre[N], suf[N], sum_pre[N], sum_suf[N];
ll x[N];
bool check(int x, ll lim){return lim>=pre[x];}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C, T;
	cin>>C>>T;
	if(C<=12){
		while(T--){
			cin>>n>>q;
			// if(T==100000-422)
			// 	cout<<n<<" "<<q<<endl;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			x[n+1]=0x3f3f3f3f;pre[0]=0;suf[n+1]=0;sum_suf[n+1]=0;sum_pre[0]=0;
			// if(T==100000-422){
			// 	for(int i=1;i<=n;i++)
			// 		cout<<a[i]<<" ";
			// 	cout<<endl;
			// 	for(int i=1;i<=n;i++)
			// 		cout<<x[i]<<" ";
			// 	cout<<endl;
			// }
			for(int i=1;i<=n;i++)
				pre[i]=max(pre[i-1], a[i]),
				sum_pre[i]=sum_pre[i-1]+a[i];
			for(int i=n;i>=1;i--)
				suf[i]=max(suf[i+1], a[i]),
				sum_suf[i]=sum_suf[i+1]+a[i];
			while(q--){
				ll b, y, tm;
				cin>>b>>y>>tm;
				// if(T==100000-422)
				// 	cout<<b<<" "<<y<<" "<<tm<<endl;
				int r=lower_bound(x+1, x+n+1, y)-x, l=r-1;
				if(r==n+1 || tm<x[r]-y){cout<<b<<" ";continue;}
				tm-=(x[r]-y);y=x[r];
				bool tp=1;//1右0左
				bool flag_left=0, flag_right=0;
				// cout<<"l="<<l<<" r="<<r<<endl;
				while(1){
					if(tp==1){
						if(suf[r]<=b){
							// cout<<"right hahahah"<<endl;
							int to=upper_bound(x+1, x+n+1, y+tm)-x;
							// cout<<y+tm<<" "<<x[to]<<" "<<"to="<<to<<endl;
							if(to>=r)
								b+=sum_suf[r]-sum_suf[to];
							break;
						}
						if(x[r]-y>tm) break;
						tm-=x[r]-y;y=x[r];
						if(a[r]<=b){
							// cout<<"right victory"<<endl;
							b+=a[r];
							// cout<<a[r]<<" "<<b<<endl;
							++r;
							if(r>n) break;
							flag_right=0;flag_left=0;
						}else{
							// cout<<"right defeat"<<endl;
							tp^=1;flag_right=1;
							if(flag_left) break;
						}
					}else{
						if(pre[l]<=b){
							// cout<<"left hahahah"<<endl;
							int to=lower_bound(x+1, x+n+1, y-tm)-x;
							// cout<<y-tm<<" "<<x[to]<<" "<<l<<" "<<"to="<<to<<endl;
							if(to<=l) b+=sum_pre[l]-sum_pre[to-1];
							break;
						}
						if(y-x[l]>tm) break;
						tm-=y-x[l];y=x[l];
						if(a[l]<=b){
							// cout<<"left victory"<<endl;
							b+=a[l];
							--l;
							if(l<1) break;
							flag_left=0;flag_right=0;
						}else{
							// cout<<"left defeat"<<endl;
							tp^=1;flag_left=1;
							if(flag_right) break;
						}
					}
				}
				cout<<b<<" ";
			}
			cout<<endl;
		}
	}else{
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			for(int i=1;i<=n;i++)
				cin>>x[i];
			x[n+1]=0x3f3f3f3f;sum_pre[0]=0;
			pre[0]=0;
			for(int i=1;i<=n;i++)
				sum_pre[i]=sum_pre[i-1]+a[i],
				pre[i]=max(pre[i-1], a[i]-sum_pre[i-1]);
			while(q--){
				ll b, y, tm;
				cin>>b>>y>>tm;
				if(x[1]-y>tm){cout<<b<<" ";continue;}
				tm-=x[1]-y;y=x[1];
				ll R=upper_bound(x+1, x+n+1, y+tm)-x-1;
				int l=1, r=R, max1=l-1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(check(mid, b)) l=mid+1, max1=mid;
					else r=mid-1;
				}
				cout<<b+sum_pre[max1]<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}