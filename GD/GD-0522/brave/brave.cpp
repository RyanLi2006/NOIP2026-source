#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+3;
ll n,q,a[N],d[N],cnt,s[N],sum[N],tp[N];
void ck1(int x){
	s[0]=sum[0]=0;
	for(int i=1;i<=n;i++)s[i]=max(s[i-1],a[i]-sum[i-1]),sum[i]=sum[i-1]+a[i];
}
void ck(int x){
	int l=lower_bound(d+1,d+1+n,x)-d-1,r=l+1;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	s[r]=a[r];ll sm=a[r];
	for(int i=r+1,j=r;i<=n;i++){
		if(s[j]+sm<a[i])s[i]=a[i],sm=a[i],j=i;
		else tp[j]=i,sm+=a[i];
	}
	s[l]=a[l];sm=a[l];
	for(int i=l-1,j=l;i>=1;i--){
		if(s[j]+sm<a[i])s[i]=a[i],sm=a[i],j=i;
		else tp[j]=i,sm+=a[i];
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>q;bool flg=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>d[i];
		while(q--){
			ll b,y,tm;
			cin>>b>>y>>tm;
			if(c>=15&&c<=17){
				if(!flg)ck1(d[1]),flg=1;
				int i=upper_bound(d+1,d+1+n,y+tm)-d-1,j=upper_bound(s+1,s+1+n,b)-s-1;
				cout<<b+sum[min(i,j)]<<" ";
			}else if(c==18||c==19){
				if(!flg)ck(y),flg=1;
				int l=lower_bound(d+1,d+1+n,y)-d-1,r=l+1,fl=1;
				while(tm){
					if(fl==1){
						if(r>n)break;
						if(b>=s[r]){
							int nr=tp[r],ll=r,rr=nr,res=0;
							while(ll<=rr){
								int mid=(ll+rr)>>1;
								if(tm>=abs(d[mid]-y))ll=mid+1,res=mid;
								else rr=mid-1;
							}
							if(res==0)break;
							b+=sum[res]-sum[r-1];tm-=abs(d[res]-y);
							if(res!=nr||tm==0)break;
							r=nr+1;y=d[nr];
						}else{
							tm-=abs(d[r]-y);y=d[r];fl^=1;
						}
					}else{
						if(l<1)break;
						if(b>=s[l]){
							int nl=tp[l],ll=l,rr=nl,res=0;
							while(ll>=rr){
								int mid=(ll+rr)>>1;
								if(tm>=abs(d[mid]-y))ll=mid-1,res=mid;
								else rr=mid+1;
							}
							if(res==0)break;
							b+=sum[l]-sum[res-1];tm-=abs(d[res]-y);
							if(res!=nl||tm==0)break;
							l=nl-1;y=d[nl];
						}else{
							tm-=abs(d[l]-y);y=d[l];fl^=1;
						}
					}
				}
				cout<<b<<" ";
			}else{
				ll fl=1,f=0,l=(lower_bound(d+1,d+1+n,y)-d-1),r=l+1;
				while(tm){
					if(fl==1)tm-=abs(y-d[r]),y=d[r];
					else tm-=abs(y-d[l]),y=d[l];
					if(tm<0)break;
					if(fl==1){
						if(r>n)break;
						if(b>=a[r])b+=a[r],r++,f=0;
						else fl=0,f++;
					}else{
						if(l<1)break;
						if(b>=a[l])b+=a[l],l--,f=0;
						else fl=1,f++;
					}
					if(f>=2)break;
				}
				cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
