#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,cnt;
int a[N],x[N],sum[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	//if(cnt==57){
		//cout<<n<<" "<<q<<"\n";
		//for(int i=1;i<=n;i++)cout<<a[i]<<" ";
		//for(int i=1;i<=n;i++)cout<<x[i]<<" ";
	//}
	for(int i=1,b,y,R;i<=q;i++){
		cin>>b>>y>>R;
		//if(cnt==57){
			//cout<<b<<" "<<y<<" "<<R<<"\n";
		//}
		int t=lower_bound(x+1,x+1+n,y)-x;
		int l=t-1,r=t;
		R-=x[t]-y;
		if(R<0){
			cout<<b<<" ";
			continue;
		}
		while(1){
			if(r!=n+1)for(int i=r;i<=n;i++){
				if(a[i]<=b){
					if(i!=r)R-=x[i]-x[i-1];
					if(R<0)break;
					b+=a[i];
					if(R==0)break;
					r=i;
				}else{
					if(i!=r)R-=x[i]-x[i-1];
					r=i;
					break;
				}
			}
			if(r==n+1)break;
			if(r==n&&a[n]<=b)break;
			R-=x[r]-x[l];
			if(R<0)break;
			if(l!=0)for(int i=l;i>=1;i--){
				//cout<<"i:"<<i<<" ";
				if(a[i]<=b){
					if(i!=l)R-=x[i+1]-x[i];
					if(R<0)break;
					b+=a[i];
					if(R==0)break;
					l=i;
				}else{
					if(i!=l)R-=x[i+1]-x[i];
					l=i;
					break;
				}
			}
			if(l==0)break;
			if(l==1&&a[1]<=b)break;
			R-=x[r]-x[l];
			if(R<0)break;
			if(a[l]>b&&a[r]>b)break;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int t[N],num[N];
void solveC(){
	cin>>n>>q;
	cnt=0;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++){
		if(i==1||a[i]-sum[i-1]>=a[t[cnt]]-sum[t[cnt]-1]){
			t[++cnt]=i;
			num[cnt]=a[i]-sum[i-1];
		}
	}
	for(int i=1,b,y,r;i<=q;i++){
		cin>>b>>y>>r;
		int t1=upper_bound(num+1,num+1+cnt,b)-num;
		if(t1==cnt+1)t1=n;else t1=t[t1]-1;
		int t2=lower_bound(x+1,x+1+n,y+r)-x-1;
		cout<<sum[min(t1,t2)]+b<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
		if(c>=15&&c<=17)solveC();
		else solve();
	}
    return 0;
}
