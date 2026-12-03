#include<bits/stdc++.h>

#define fr(i,l,r) for(int i=(l);i<=(r);i++)
#define fo(i,l,r) for(int i=(l);i<(r);i++)
#define fd(i,r,l) for(int i=(r);i>=(l);i--)

#define LL long long

#define VI vector<int>
#define pub push_back
#define pob pop_back

using namespace std;

int Tid;

const int N=5e5+5,LOG=20;

int n,Q,a[N],d[N];
LL sm[N];

int mx[N][LOG],lg2[N];
int ask(int l,int r){
	int k=lg2[r-l+1];
	return max(mx[l][k],mx[r-(1<<k)+1][k]);
}

void Main(){

	cin>>n>>Q;
	fr(i,1,n){
		cin>>a[i];
		sm[i]=sm[i-1]+a[i];
	}
	fr(i,1,n){
		cin>>d[i];
	}

	fd(i,n,1){
		mx[i][0]=a[i];
		for(int j=1;i+(1<<j)-1<=n;j++){
			mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
		}
	}
	fr(i,2,n)lg2[i]=lg2[i>>1]+1;

	fr(_,1,Q){
		LL b,k;int x;
		cin>>b>>x>>k;
		int R=lower_bound(d+1,d+n+1,x)-d;
		int L=R-1;
		bool tp=1;
		
		k-=(d[R]-x);
		while(k>0 && min(a[L],a[R])<=b){
			if(tp){
				if(R==n+1)break;
				if(b<a[R]){
					k-=(d[R]-d[L]);
					tp^=1;continue;
				}

				int l=R,r=n+1,mid=0;
				if(d[R]+k<d[n])r=upper_bound(d+1,d+n+1,d[R]+k)-d;
				while(l<r){
					mid=(l+r)>>1;
					if(ask(R,mid)>b)r=mid;
					else l=mid+1;
				}
				b+=(sm[r-1]-sm[R-1]);
				k-=(d[r]-d[R]);
				R=r;
			}
			else{
				if(L==0)break;
				if(b<a[L]){
					k-=(d[R]-d[L]);
					tp^=1;continue;
				}

				int l=0,r=L,mid=0;
				if(d[L]-k>d[1])l=lower_bound(d+1,d+n+1,d[L]-k)-d-1;
				while(l<r){
					mid=(l+r+1)>>1;
					if(ask(mid,L)>b)l=mid;
					else r=mid-1;
				}
				b+=(sm[L]-sm[l]);
				k-=(d[L]-d[l]);
				L=l;
			}
		}
		if(k==0){
			x=tp?R:L;
			if(1<=x && x<=n && a[x]<=b)b+=a[x];
		}

		cout<<b;
		if(_!=Q)cout<<" ";
	}
	cout<<"\n";

	return;
}

int main(){

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(false),cin.tie(nullptr);

	cin>>Tid;

	int Test=1;
	cin>>Test;
	fr(i,1,Test){
		Main();
	}

	return 0;
}