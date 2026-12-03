#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int MAXN=5e5+100;
int cc,t;
int n,q; 
int sum[MAXN],dif[MAXN];
int sum2[MAXN],dif2[MAXN];
struct mon{
	int a,x;
}s[MAXN];
bool cmp1(const mon& a,const mon& b){
	return a.x<b.x;
}
int sch1(int l,int r,int x){
	int res=r+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(dif[mid]<x){
			l=mid+1;
			res=mid;
		}
		else
			r=mid-1;
	}
	return res;
}
int sch2(int l,int r,int x){
	int res=l-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(dif2[mid]<=x){
			r=mid-1;
			res=mid;
		}else
			l=mid+1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<=n+10;i++)
			sum[i]=dif[i]=sum2[i]=dif2[i]=0,s[i]={0,0};
		for(int i=1;i<=n;i++)
			cin>>s[i].a;
		for(int i=1;i<=n;i++)
			cin>>s[i].x;
		s[0].x=-1e18,s[n+1].x=1e18;
		for(int i=1;i<=n;i++)
			sum[i]=sum[i-1]+s[i].a,dif[i]=sum[i-1]-s[i].a;
		for(int i=n;i>=1;i--)
			sum2[i]=sum2[i+1]+s[i].a,dif2[i]=sum2[i+1]-s[i].a;
//		for(int i=1;i<=n;i++)
//			cout<<sum2[i]<<' ';
//		cout<<'\n';
//		for(int i=1;i<=n;i++)
//			cout<<dif2[i]<<' ';
//		cout<<'\n';
		while(q--){
			int b,y,r,ans=0;
			cin>>b>>y>>r;
			int pos1=lower_bound(s+1,s+n+1,(mon){0,y},cmp1)-s-1;
			if(pos1>n){
				cout<<b<<' ';
				continue;
			}
			int pos2=sch1(pos1+1,n,sum[pos1]-b);
//			if(dif[pos1]<sum[pos1]-b)
//				pos2=pos1;
			int pos3=lower_bound(s+1,s+n+1,(mon){0,y+r},cmp1)-s;
			if(s[pos3].x>y+r)pos3--;
			//cerr<<pos1<<' '<<pos2<<' '<<pos3<<'\n';
			if(pos3<pos2){
				cout<<sum[pos3]-sum[pos1]+b<<' ';
				continue;
			}
			if(pos2!=pos1)
				ans+=sum[pos2-1]-sum[pos1]+b,r-=(s[pos2].x-y)*2;
			else
				ans+=b,r-=(s[pos2+1].x-y)*2;
			//cerr<<r<<'\n';
			if(pos2==n+1||r<=0){
				cout<<ans<<' ';
				continue;
			}
			pos2=sch2(1,pos1,sum2[pos1]-ans+1);
			pos3=lower_bound(s+1,s+n+1,(mon){0,y-r},cmp1)-s;
			if(s[pos3].x<y-r)pos3++;
			//cerr<<ans<<' '<<pos1<<' '<<pos2<<' '<<pos3<<' '<<r<<'\n';
			if(pos3>=pos2){
				cout<<sum2[pos3]-sum2[pos1+1]+ans<<' ';
				continue;
			}
			if(pos2!=pos1)
				ans+=sum2[pos2+1]-sum2[pos1];
			
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

