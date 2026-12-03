#include <bits/stdc++.h>
#define int long long
#define F(i,l,r) for(int i=l;i<=r;i++)
#define E(i,r,l) for(int i=r;i>=l;i--)
#define pb push_back
#define pii pair<int,int>
#define inf 1e18
using namespace std; 

void fre(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}

bool bp[3500];

int mp[5300];

void taskA(){
	int n,q,maxx=-inf,minn=inf,w=0,res=0;
	cin>>n>>q;
	vector<int>a(n+1,0),x(n+1,0);
	F(i,1,n){
		cin>>a[i];
		w=max(w,a[i]);
		res+=a[i];
	}
	F(i,1,n){
		cin>>x[i];
		minn=min(minn,x[i]);
		maxx=max(maxx,x[i]);
		mp[i]=a[i];
	}
	F(i,1,q){
		vector<pii>work;
		work.clear();
		vector<int>wk;
		wk.clear();
		int b,y,r;
		cin>>b>>y>>r;
		int L=1,R=n,ans=n+1;
		while(L<=R){
			int mid=(L+R)>>1;
			if(x[mid]>=y){
				R=mid-1;
				ans=mid;
			}else{
				L=mid+1;
			}
		}
		if(ans>n){
			cout<<b<<" ";
			continue;
		}
		
		int l=b;
		int towards=1;
		int p=0;
		if(x[ans]==y)p=a[ans]; 
		int at=ans;
		if(p>0){
			if(b>=p){
				b+=p;
				work.pb({at,p});
				mp[at]=0;
				at++;
				if(at>n){
					cout<<b<<" ";
					continue;
				}
			}else{
				towards=-towards;
				bp[at]=1;
				at--;
				if(at<=0){
					cout<<b<<" ";
					continue;
				}
			}
		}
		while(r>0){
			if(at<=0||at>n)break;
			r-=abs(x[at]-y);
			if(r<0)break;
			y=x[at];
			if(y>maxx||y<minn)break;
			int k=mp[at];
			if(k>0){
				if(b>=k){
					b+=k;
					work.pb({at,k});
					mp[at]=0;
				}else{
					if(bp[at]>0)break;
					towards=-towards;
					bp[at]=1;
					wk.pb(at);
				}
			}
			if(towards==1){
				at++;
			}else{
				at--;
			}
		}
		cout<<b<<" ";
		for(auto i:work){
			mp[i.first]=i.second;
		}
		for(auto i:wk){
			bp[i]=0;
		}
	}
	cout<<endl;
}

void taskC(){
	int n,q;
	cin>>n>>q;
	vector<int>a(n+1),x(n+1),qzh(n+1),dp(n+1),last(n+1,0);
	F(i,1,n){
		qzh[i]=0;
		dp[i]=0;
	}
	F(i,1,n){
		cin>>a[i];
	}
	F(i,1,n){
		cin>>x[i];
	}
	F(i,1,n){
		qzh[i]=qzh[i-1]+a[i];
		dp[i]=a[i]-qzh[i-1];
	}
	F(i,1,n){
		dp[i]=max(dp[i-1],dp[i]);
	}
	dp[n]=n;
//	E(i,n-1,1){
//		if(dp[i]==dp[i+1]){
//			last[i]=last[i+1];
//		}else{
//			last[i]=i;
//		}
//	}
	F(i,1,q){
		int b,y,r;
		cin>>b>>y>>r;
		int L=1,R=n,ans=0;
		while(L<=R){
			int mid=L+R>>1;
			if(b>=dp[mid]){
				L=mid+1;
				ans=mid;
			}else{
				R=mid-1;
			}
		}
//		ans=last[ans];
		L=1,R=n;int ans2=0;
		while(L<=R){
			int mid=L+R>>1;
			if(x[mid]-y<=r){
				L=mid+1;
				ans2=mid;
			}else{
				R=mid-1;
			}
		}
//		cout<<"A"<<ans<<" "<<ans2<<"B";
		if(ans==0||ans2==0){
			cout<<b<<" ";
			continue;
		}
		cout<<qzh[min(ans,ans2)]+b<<" ";
	}
	cout<<endl;
}

signed main(){
	fre();
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c<=6)taskA();
		if(c>=15&&c<=17)taskC();
	}
	
	
	
	return 0;
}
