//9.07
#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define SZ(x) (int)(x).size()
using namespace std;
const int N=5e5+5;
int __,_,n,m,a[N],b[N],L[N],R[N],st[20][N],p;
ll x,t,s[N];
inline int qmx(int l,int r){
	int k=__lg(r-l+1);
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>__>>_;
	while(_--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		a[0]=a[n+1]=2e9;
		for(int i=0;i<=n+1;i++)st[0][i]=a[i];
		for(int i=1;(1<<i)<=n+1;i++)
			for(int j=0;j<=n-(1<<i)+2;j++)
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		for(int i=1;i<=n;i++){
			int l=0,r=i-1;
			while(l<r){
				int mid=(l+r+1)>>1;
				if(qmx(mid,i-1)>=a[i]*2)l=mid;
				else r=mid-1;
			}
			L[i]=l;
		}
		for(int i=1;i<=n;i++){
			int l=i+1,r=n+1;
			while(l<r){
				int mid=(l+r)>>1;
				if(qmx(i+1,mid)>=a[i]*2)r=mid;
				else l=mid+1;
			}
			R[i]=l;
		}
		while(m--){
			cin>>x>>p>>t;
			int r=upper_bound(b+1,b+n+1,p)-b,l=r-1,fl=0;
			
			while(1){
				if(r>n||b[r]-p>t)break;
				if(a[r]>x){
					if(fl)break;
					t-=b[r]-p,p=b[r];
				}
				else{
					t-=b[r]-p,p=b[r],x+=a[r];
					while(R[r]<=n&&b[R[r]]-p<=t&&x+s[R[r]-1]-s[r]>=a[R[r]]){
						t-=b[R[r]]-p,p=b[R[r]],x+=s[R[r]]-s[r];
						r=R[r];
					}
					if(R[r]>n||b[R[r]]-p>t){
						int lp=r,rp=n;
						while(lp<rp){
							int mid=(lp+rp+1)>>1;
							if(b[mid]-p<=t)lp=mid;
							else rp=mid-1;
						}
						x+=s[rp]-s[r];
						break;
					}
					t-=b[R[r]]-p,p=b[R[r]],x+=s[R[r]-1]-s[r];
					r=R[r];
				}

				if(l<1||p-b[l]>t)break;
				if(a[l]>x){
					if(fl)break;
					t-=p-b[l],p=b[l];
				}
				else{
					t-=p-b[l],p=b[l],x+=a[l];
					while(L[l]>=1&&p-b[L[l]]<=t&&x+s[l-1]-s[L[l]]>=a[L[l]]){
						t-=p-b[L[l]],p=b[L[l]],x+=s[l-1]-s[L[l]-1];
						l=L[l];
					}
					if(L[l]<1||p-b[L[l]]>t){
						int lp=1,rp=l;
						while(lp<rp){
							int mid=(lp+rp)>>1;
							if(p-b[mid]<=t)rp=mid;
							else lp=mid+1;
						}
						x+=s[l-1]-s[lp-1];
						break;
					}
					t-=p-b[L[l]],p=b[L[l]],x+=s[l-1]-s[L[l]];
					l=L[l];
				}

				fl=1;
			}

			cout<<x<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
//10.16