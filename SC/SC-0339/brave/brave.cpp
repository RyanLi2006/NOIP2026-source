#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int c,T;
int n,q;
int a[N],x[N],sg[N],res[N],pre[N];
vector<int> t,ans;
namespace sub1{
	void solve(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,v;
			cin>>b>>y>>v;
			int fl=1;
			int now=lower_bound(x+1,x+n+1,y)-x;
			if(x[now]<y){
				ans.push_back(b);
				cout<<b<<' ';
				continue;
			}
			v-=x[now]-y;
			if(v<0){
				ans.push_back(b);
				cout<<b<<' ';
				continue;
			}
			int l=now-1,r=now;
			if(a[now]<=b)b+=a[now],r++;
			else fl*=-1;
			while(1){
				if(l<1&&fl==-1)break;
				if(r>n&&fl==1)break;
				if(a[l]>b&&a[r]>b)break;
//				cout<<l<<'N'<<r<<'\n';
				if(fl==1){
					int det=x[r]-x[now];
					if(det<=v){
						now=r;
						if(a[r]<=b)b+=a[r],r++;
						else fl*=-1;
						v-=det;
					}
					else break;
				}
				else{
					int det=x[now]-x[l];
					if(det<=v){
						now=l;
						if(a[l]<=b)b+=a[l],l--;
						else fl*=-1;
						v-=det;
					}
					else break;	
				}
			} 
			ans.push_back(b);
			cout<<b;
			if(q)cout<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++)a[i]=x[i]=0;
	}	
}//Ò»¶¨Ò»¸öÇø¼äÈ«²¿É±Íê£¬Ö»¿¼ÂÇl,r 
namespace sub2{
	bool check(int mid,int v,int b){
		if(x[mid]-x[1]>v)return 0;
		if(b<res[mid])return 0;
		return 1;
	}
	void solve(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		res[1]=a[1];
		int nw=a[1]+res[1],ls=a[1];
		for(int i=2;i<=n;i++){
			if(nw>a[i])nw+=a[i],res[i]=ls;
			else nw=a[i]+a[i]-pre[i-1],ls=a[i]-pre[i-1],res[i]=ls;
//			cout<<res[i]<<' ';
		}
		while(q--){
			int b,y,v;
			cin>>b>>y>>v;
			v-=x[1]-y;
			y=x[1];
			int l=0,r=n;
			while(l<r){
//				cout<<l<<' '<<r<<'\n';
				int mid=l+r+1>>1;
				if(check(mid,v,b))l=mid;
				else r=mid-1;
			}
//			cout<<l<<' '<<r<<' ';
			ans.push_back(b+pre[l]);
			cout<<b+pre[l]<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++)a[i]=x[i]=0;
	}
}
namespace sub3{
	void solve(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,v;
			cin>>b>>y>>v;
			int fl=1;
			int now=lower_bound(x+1,x+n+1,y)-x;
			if(x[now]<y){
				ans.push_back(b);
				cout<<b<<' ';
				continue;
			}
			v-=x[now]-y;
			if(v<0){
				ans.push_back(b);
				cout<<b<<' ';
				continue;
			}
			int l=now-1,r=now;
			if(a[now]<=b)b+=a[now],r++;
			else fl*=-1;
			while(1){
				if(b>=30&&fl==1){
					int L=r-1,R=n;
					while(L<R){
						int mid=L+R+1>>1;
						if(x[mid]-x[now]>v)R=mid-1;
						else L=mid;
					}
//					while(L<=n&&x[L]-x[now]<=v)L++;
//					L--;
					b+=pre[L]-pre[r-1];
					break;
				}
				if(b>=30&&fl==-1){
					int L=1,R=l+1;
					while(L<R){
						int mid=L+R>>1;
						if(x[now]-x[mid]>v)L=mid+1;
						else R=mid;
					}
//					while(R>=1&&x[now]-x[R]<=v)R--;
//					R++;
					b+=pre[l]-pre[R-1];
					break;
				}
				if(l<1&&fl==-1)break;
				if(r>n&&fl==1)break;
				if(a[l]>b&&a[r]>b)break;
//				cout<<l<<'N'<<r<<'\n';
				if(fl==1){
					int det=x[r]-x[now];
					if(det<=v){
						now=r;
						if(a[r]<=b)b+=a[r],r++;
						else fl*=-1;
						v-=det;
					}
					else break;
				}
				else{
					int det=x[now]-x[l];
					if(det<=v){
						now=l;
						if(a[l]<=b)b+=a[l],l--;
						else fl*=-1;
						v-=det;
					}
					else break;	
				}
			} 
			ans.push_back(b);
			cout<<b;
			if(q)cout<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++)a[i]=x[i]=pre[i]=0;
	}	
}//Ò»¶¨Ò»¸öÇø¼äÈ«²¿É±Íê£¬Ö»¿¼ÂÇl,r 
bool check(){
	cout<<'\n';
	cout<<ans.size()<<' ';
	for(int i=0;i<ans.size();i++){
		int t;
		cin>>t;
		if(t!=ans[i]){
			cerr<<i<<' '<<ans[i]<<' '<<t<<' ';
			cerr<<"NO\n";
			return 0;
		}
		
	}
	cerr<<"YES";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	freopen("3.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c<=9)while(T--)sub1::solve();//1~9ok
	else if(15<=c&&c<=17)while(T--)sub2::solve();//15~17???
	else if(10<=c&&c<=12)while(T--)sub3::solve();//10-12
//	check();
	return 0;
}//36+(0~12)+12