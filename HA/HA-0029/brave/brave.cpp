#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N=5e5+6;
int c,t,n,q;
int b,y,r;
struct mr{
	int op[2],val,x;//op[0]:前驱 op[1]:后继 
}a[N];
bool pd[N];//0:存在 1:消失 
int f[N];

int zhao(int k){
	int l=0,rr=n+1;
	while(l<rr-1){
		int mid=(l+rr)/2;
		if(a[mid].x<k)	l=mid;
		else	rr=mid;
	}
	return rr;
}

void solve(){
	memset(pd,0,sizeof pd);
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].val;
	}
	f[n+1]=n+1;
	for(int i=1;i<=n;i++){
		cin>>a[i].x;
	}
	while(q--){
		cin>>b>>y>>r;//当前值 
		for(int i=1;i<=n;i++){
			a[i].op[0]=i-1;
			a[i].op[1]=i+1;
		}
		int now=zhao(y);
	//	cerr<<"-->"<<now<<endl;
		int w=1;
		int num=0;
		while(r){
			if(now==0||now>n)	break;
			int temp=abs(a[now].x-y);
		//	cerr<<"???"<<now<<" "<<y<<" "<<r<<" "<<temp<<endl;
			if(temp<=r){
				r-=temp;
				y=a[now].x;
				if(b>=a[now].val){
					num=0;
					b+=a[now].val;
					f[now]=a[now].op[1];
				//	cerr<<now<<":"<<f[now]<<endl;
					a[a[now].op[w]].op[w^1]=a[now].op[w^1];
					a[a[now].op[w^1]].op[w]=a[now].op[w];
					pd[now]=1;
					now=a[now].op[w];
				//	cerr<<"--//--"<<now<<endl;
				}
				else{
					if(num)	break;
					num=1;
					w^=1;
					now=a[now].op[w];
				}
			}
			else	break;
		}
		cout<<b<<" ";
	//	cerr<<"//*//";
	}
	cout<<endl;
}

int sum[N],maxn[N];

void solve2(){
	cin>>n>>q;
	maxn[0]=-1006;
	for(int i=1;i<=n;i++){
		cin>>a[i].val;
		maxn[i]=max(maxn[i-1],a[i].val-sum[i-1]);
		sum[i]=sum[i-1]+a[i].val;
	}	
	for(int i=1;i<=n;i++)	cin>>a[i].x;
	while(q--){
		cin>>b>>y>>r;
		int l=0,rr=n+1;
		while(l<rr-1){
			int mid=(l+rr)/2;
			if(maxn[mid]<=b)	l=mid;
			else	rr=mid;
		}
		int temp=l;
		l=0,rr=n+1;
		while(l<rr-1){
			int mid=(l+rr)/2;
			if(a[mid].x<=y+r)	l=mid;
			else	rr=mid;
		}
		temp=min(temp,l);
		cout<<b+sum[temp]<<" ";
	}
	cout<<endl;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--)	solve2();
		return 0;
	}
	while(t--)	solve();
	return 0;
}
