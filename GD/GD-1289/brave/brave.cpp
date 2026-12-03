#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pb push_back
const int N=5e5+10;
const ll inf=0x3f3f3f3f3f3f3f3f;
const ll MOD=1e9+7;
ll n,m,a[N],pre[N],suf[N],x[N],lg[N],prema[N][25],sufma[N][25];
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
	suf[n+1]=0;
	for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;i++){
		cin>>x[i];
		prema[i][0]=a[i]-pre[i-1],sufma[i][0]=a[i]-suf[i+1];
	}
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i+(1<<j)-1<=n;i++)prema[i][j]=max(prema[i][j-1],prema[i+(1<<(j-1))][j-1]);
		for(int i=n;i-(1<<j)>=0;i--)sufma[i][j]=max(sufma[i][j-1],sufma[i-(1<<(j-1))][j-1]);
	}
	while(m--){
		ll b,y,t;
		cin>>b>>y>>t;
		ll L=0,R=n+1;
		while(L+1<R){
			ll mid=((L+R)>>1);
			if(x[mid]<y)L=mid;
			else R=mid;
		}
		bool f=1,fi=1;
		while(t){
			if(f){
				if(R==n+1)break;
				ll tmp=R;
				for(int i=lg[n-R+1];i>=0;i--){
					if(tmp+(1<<i)-1<=n&&prema[tmp][i]<=b-pre[tmp-1]&&t>=x[tmp+(1<<i)-1]-y){
						b+=(pre[tmp+(1<<i)-1]-pre[tmp-1]);
						tmp+=(1<<i),t-=(x[tmp-1]-y),y=x[tmp-1];
					}
				}
				if(tmp>n)break;
				t-=(x[tmp]-y),y=x[tmp];
				if(t<=0||(!fi&&R==tmp))break;
				R=tmp;
			}else{
				if(!L)break;
				ll tmp=L;
				for(int i=lg[L];i>=0;i--){
					if(tmp>=(1<<i)&&sufma[tmp][i]<=b-suf[tmp+1]&&t>=y-x[tmp-(1<<i)+1]){
						b+=(suf[tmp-(1<<i)+1]-suf[tmp+1]);
						tmp-=(1<<i),t-=(y-x[tmp+1]),y=x[tmp+1];
					}
				}
				if(!tmp)break;
				t-=(y-x[tmp]),y=x[tmp];
				if(t<=0||(!fi&&L==tmp))break;
				L=tmp;
			}
			f^=1,fi=0;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll T;
	cin>>T>>T;
	while(T--)solve(); 
	return 0;
}
