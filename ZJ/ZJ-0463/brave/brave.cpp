#include <bits/stdc++.h>
#define PII pair<int,int> 
#define int long long
using namespace std;
const int N=5e5+5;
int c,T;
int n,q;
int a[N],x[N],lat[N],nxt[N];
PII s[N];
int tot[N],w[N];

int find1(int y){
	int l=1,r=n,mid;
	int res=n+1;
	while(l<=r){
		mid=(l+r)/2;
		if(y<x[mid]){
			r=mid-1;
			res=mid;
		}
		else if(y>x[mid])l=mid+1;
		else return mid;
	}
	return res;
}
int find2(int b){
	int l=1,r=n,mid;
	int res=n+1;
	while(l<=r){
		mid=(l+r)/2;
		if(b<s[mid].first){
			r=mid-1;
			res=mid;
		}else l=mid+1;
	}
	return res;
}
int find3(int t){
	int l=1,r=n,mid;
	int res=0;
	while(l<=r){
		mid=(l+r)/2;
		if(t<x[mid])r=mid-1;
		else if(t>x[mid]){
			l=mid+1,res=mid;
		}
		else return mid;
	}
	return res;
}
void init(){
	for(int i=1;i<=n;i++){
		nxt[i]=i-1,lat[i]=i+1;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		
		if(c<=9){
			while(q--){
				init();
				int b,y,r;
				cin>>b>>y>>r;
				int k=find1(y);
				int f=1,last=-1,cnt=0;
				while(k!=n+1 && k!=0 && r>=0 && ++cnt<=n+5){
					r-=abs(x[k]-y),y=x[k];
					if(r<0)break;
					
					if(a[k]>b){
						f=-f;
						if(last==cnt-1)break;
						last=cnt;
					}else{
						b+=a[k];
						lat[nxt[k]]=lat[k],nxt[lat[k]]=nxt[k];
					}
					
					if(f==1)k=lat[k];
					else k=nxt[k];
				}
				cout<<b<<" ";
			}
		}else if(15<=c && c<=17){
			tot[0]=0;
			for(int i=1;i<=n;i++){
				s[i].first=a[i]-tot[i-1],s[i].second=i;
				tot[i]=tot[i-1]+a[i];
			}
			sort(s+1,s+1+n);
			int sum=n;
			for(int i=n;i>=1;i--){
				sum=min(s[i].second,sum);
				w[i]=sum;
			}
			w[n+1]=n+1;
			
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int k1=w[find2(b)]-1;
				int k2=find3(r+y);
				int k=min(k1,k2);
				cout<<b+tot[k]<<" ";
			}
			
		}
		
		cout<<"\n";
	}
	return 0;
}
