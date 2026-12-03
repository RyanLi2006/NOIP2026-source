#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,T;
int n,q;
int tor[N],tol[N];
long long a[N],x[N];
long long qian[N];

int findr(long long y){
	int l=1,r=n,ans=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>y){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
int findl(long long y){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>=y){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
void solve(){
	cin>>n>>q;
	long long maxn=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		maxn=max(maxn,a[i]);
		qian[i]=qian[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){cin>>x[i];tol[i]=tor[i]=i;}
	for(int i=n-1;i>=1;i--){
		if(a[i]*2>=a[i+1]){
			tor[i]=tor[i+1];
		}
	}
	for(int i=2;i<=n;i++){
		if(a[i]*2>=a[i-1]){
			tol[i]=tol[i-1];
		}
	}
	while(q--){
		long long b,y,ti;
		cin>>b>>y>>ti;
		int r=findr(y);
		int l=r-1;
		bool flag=1;
		while(ti>0){
			int maxto;
			if(b<a[r]&&b<a[l])break;
			if(flag==1){
				if(r>n)break;
				if(b>=a[r]){
					maxto=tor[r];
					if(x[maxto]-y>ti){
						maxto=findr(y+ti)-1;
						if(maxto>=r)b+=(qian[maxto]-qian[r-1]);
						break;
					}
					else{
						ti-=(x[maxto]-y);
						if(maxto>=r)b+=(qian[maxto]-qian[r-1]);
						y=x[maxto];
						r=maxto+1;
					}
					if(b>=maxn){
						maxto=findr(y+ti)-1;
						if(maxto>=r)b+=(qian[maxto]-qian[r-1]);
						break;
					}
				}
				else{
					ti-=(x[r]-y);
					y=x[r];
					flag=0;
				}
			}
			else{
				if(l<1)break;
				if(b>=a[l]){
					maxto=tol[l];
					if(y-x[maxto]>ti){
						maxto=findl(y-ti);
						if(maxto<=l)b+=(qian[l]-qian[maxto-1]);
						break;
					}
					else{
						ti-=(y-x[maxto]);
						if(maxto<=l)b+=(qian[l]-qian[maxto-1]);
						y=x[maxto];
						l=maxto-1;
					}
					if(b>=maxn){
						maxto=findl(y-ti);
						if(maxto<=l)b+=(qian[l]-qian[maxto-1]);
						break;
					}
				}
				else{
					ti-=(y-x[l]);
					y=x[l];
					flag=1;
				}
			}
		}
		cout<<b;
		if(q!=0)cout<<" ";
	}
	cout<<"\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c>=15&&c<=17){
		while(T--){
			cin>>n>>q;
			vector<int> s;
			s.clear();
			for(int i=1;i<=n;i++){
				cin>>a[i];
				qian[i]=qian[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){cin>>x[i];}
			long long ans=0;
			for(int i=1;i<=n;i++){
				ans=max(ans,a[i]-qian[i-1]);
				s.push_back(ans);
			}
			while(q--){
				long long b,y,ti;
				cin>>b>>y>>ti;
				int r=findr(y+ti)-1;
				int xx=upper_bound(s.begin(),s.end(),b)-s.begin();
				if(s[xx]>b)xx--;
				xx++;
				xx=min(xx,r);
				b+=qian[xx];
				cout<<b;
				if(q!=0)cout<<" ";
			}
			cout<<"\n";
		}
	}
	else{
		while(T--){
			solve();
		}
	}
	return 0;
}