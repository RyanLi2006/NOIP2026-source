#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
int n,q;
const int N=5e5+5;
int a[N],x[N];
long long sum[N];
int c,T;
int st[N][21],idx[N][21];
int l2[N];
inline int query(int l,int r){
	int len=l2[r-l+1],rp=(r-(1<<len)+1);
	if(st[l][len]>st[rp][len]){
		return idx[l][len];
	}
	else{
		return idx[rp][len];
	}
}
const int WAcase=1e18;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cnt=0;
	for(int i=1;i<=N-5;i*=2){
		l2[i]=cnt;
		cnt++;
	}
	for(int i=3;i<=N-5;i++){
		if(!l2[i]) l2[i]=l2[i-1];
	}
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	for(int cas=1;cas<=T;cas++){
		
		int maxx=0;
		cin>>n>>q;
		a[n+1]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			maxx=max(maxx,a[i]);
			st[i][0]=a[i];
			idx[i][0]=i;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int j=1;j<=20;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				int rp=(i+(1<<(j-1)));
				if(st[i][j-1]>st[rp][j-1]){
					st[i][j]=st[i][j-1];
					idx[i][j]=idx[i][j-1];
				}
				else{
					st[i][j]=st[rp][j-1];
					idx[i][j]=idx[rp][j-1];
				}
			}
		}
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=q;i++){
			long long b=0,y=0,r=0;
			cin>>b>>y>>r;
			if(y>x[n]){
				
				cout<<b;
				if(i!=q) cout<<" ";
				continue;
			}
			int st=lower_bound(x+1,x+n+1,y)-x;
			int ll=0,rr=0,fx=1;
			if(a[st]<=b){
				if(x[st]-y>r){
					cout<<b;
					if(i!=q) cout<<" ";
					continue;
				}
				b+=a[st];
				r-=(x[st]-y);
				ll=rr=st;
			}
			else if(a[st-1]<=b&&st!=1){
				
				r-=(x[st]-y);
				y=x[st];
				if(y-x[st-1]>r){
					cout<<b;
					if(i!=q) cout<<" ";
					continue;
				}
				b+=a[st-1];
				fx=-1;
				r-=(y-x[st-1]);
				ll=rr=st-1;
			}
			else{
				//cout<<"war:";
				cout<<b;
				if(i!=q) cout<<" ";
				continue;
			}
			
			while(true){
		//		cout<<ll<<' '<<rr<<' '<<fx<<' '<<r<<' '<<b<<"\n";
				if(a[rr+1]>b&&a[ll-1]>b) break;
				if(fx==1){
					if(rr==n) break;
					int el=rr+1,er=n,re=0;
					while(el<=er){
						int mid=(el+er)>>1;
						if(x[mid]-x[rr]<=r){
							re=mid;
							el=mid+1;
						}
						else{
							er=mid-1;
						}
					}//找到扩展最多到哪里。 
					
					if(re==0) break;
					el=rr+1,er=re;
					int ans=0;
					while(el<=er){
						int mid=(el+er)>>1;
		//				cout<<"que:"<<rr+1<<" "<<mid<<" "<<query(rr+1,mid)<<"\n";
						if(b<a[query(rr+1,mid)]){
							ans=mid;
							er=mid-1;
						}
						else{
							el=mid+1;
						}
					}
			//		cout<<ans<<"\n";
					if(ans==0){
						b+=sum[re]-sum[rr];
			//			cout<<rr<<' '<<re<<" "<<sum[rr]<<' '<<sum[re]<<' '<<b<<"\n";
						break;
					}
					r-=x[ans]-x[rr];
					if(b+sum[ans-1]-sum[rr]>=a[ans]){
						b+=sum[ans]-sum[rr];
						rr=ans;
					}
					else{
						b+=sum[ans-1]-sum[rr];
						rr=ans-1;
						fx=-1;
						r-=x[ans]-x[ll];
					}
				}
				else{
					if(ll==1) break;
					int el=1,er=ll-1,re=0;
					while(el<=er){
						int mid=(el+er)>>1;
						if(x[ll]-x[mid]<=r){
							re=mid;
							er=mid-1;
						}
						else{
							el=mid+1;
						}
					}//找到扩展最多到哪里。 
					if(re==0) break;
					
					el=re,er=ll-1;
					int ans=0;
					while(el<=er){
						int mid=(el+er)>>1;
						if(b<a[query(mid,ll-1)]){
							ans=mid;
							el=mid+1;
						}
						else{
							er=mid-1;
						}
					}
					if(ans==0){
						b+=sum[ll-1]-sum[re-1];
						break;
					}
				//	cout<<ans<<"\n";
					r-=x[ll]-x[ans];
					if(b+sum[ll-1]-sum[ans]>=a[ans]){
						b+=sum[ll-1]-sum[ans-1];
						ll=ans;
					}
					else{
						b+=sum[ll-1]-sum[ans];
						ll=ans+1;
						fx=1;
						r-=x[rr]-x[ans];
					}
				}
				if(r<=0) break;
			}
			cout<<b;
			if(i!=q) cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
