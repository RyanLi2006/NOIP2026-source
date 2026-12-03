#include<bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=s;i<=t;i++)
#define rep1(i,s,t) for(int i=s;i<t;i++)
#define frep(i,s,t) for(int i=s;i>=t;i--)
#define set(ai,k) memset(ai,k,sizeof(ai))
#define pb push_back
using namespace std;
const int N=1e6+5;
int c,T,n,q,ai[N],xi[N],x,l,r,t,b,stb,sm[N],nd[N];
bool ist;
int gt(int x,int cr,bool op,int t){
	if(op==1){
		int l=cr,r=n,xx=cr-1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(xi[mid]-x<=t)xx=mid,l=mid+1;
			else r=mid-1;
		}
		return sm[xx]-sm[cr-1];
	}
	else{
		int l=1,r=cr,xx=cr+1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x-xi[mid]<=t)xx=mid,r=mid-1;
			else l=mid+1;
		}
		return sm[cr]-sm[xx-1];
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie();cout.tie();
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;sm[0]=0;
		rep(i,1,n)cin>>ai[i],sm[i]=sm[i-1]+ai[i];
		rep(i,1,n)cin>>xi[i];
		xi[0]=-1e17,xi[n+1]=1e17;ai[0]=ai[n+1]=1e17;
		if(15<=c&&c<=17){
			nd[0]=0;
			rep(i,1,n+1){
				if(nd[i-1]+sm[i-1]>=ai[i])nd[i]=nd[i-1];
				else nd[i]=nd[i-1]+(ai[i]-(nd[i-1]+sm[i-1]));
//				cout<<nd[i]<<" ";
			}//cout<<endl;
		}
		while(q--){
			cin>>b>>x>>t;stb=b;
			r=lower_bound(xi+0,xi+n+2,x)-xi;
			l=r-1;
			if(15<=c&&c<=17){
				r=upper_bound(xi+1,xi+n+2,x+t)-xi;r--;
				l=upper_bound(nd+1,nd+n+2,b)-nd;l--;
//				cout<<"hi "<<l<<" "<<r<<endl;
				cout<<b+sm[min(l,r)];
				if(q)cout<<" ";
				continue;
			}
			while(1){
				if(ai[l]>b&&ai[r]>b)break;
				ist=0;
				while(xi[r]-x<=t){
					ist=1;
					t-=xi[r]-x;x=xi[r];
					if(ai[r]>b)break;
					b+=ai[r];
					r++;
					if(10<=c&&c<=12){
						if(b>=30){b+=gt(x,r,1,t);break;}
					}
				}
				if(10<=c&&c<=12){
					if(b>=30)break;
				}
				if(x!=xi[r])break;
				while(x-xi[l]<=t){
					ist=1;
					t-=x-xi[l];x=xi[l];
					if(ai[l]>b)break;
					b+=ai[l];
					l--;
					if(10<=c&&c<=12){
						if(b>=30){b+=gt(x,l,0,t);break;}
					}
				}
				if(10<=c&&c<=12){
					if(b>=30)break;
				}
				if(x!=xi[l])break;
			}
			cout<<b;
			if(q)cout<<" ";
		}cout<<endl;
	}
}
