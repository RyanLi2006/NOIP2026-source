#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
long long tr,b,kswz,y,c,t,n,q,qzh[300000];
struct lqp{long long b,y,tr,bh;};
inline bool cmp(const lqp&xx,const lqp&yy){return xx.b<yy.b;}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		vector<long long>a,x;
		a.reserve(n+10);x.reserve(n+10);
		for(int i=1,ai;i<=n;i++){
			cin>>ai;a.push_back(ai);}
		for(int i=1,xi;i<=n;i++){
			cin>>xi;x.push_back(xi);}
		
		int l,r,mid;
		bool fx;
	
	if(c>=15 and c<=17){
			qzh[0]=0;
			for(int i=1;i<=n;i++){qzh[i]+=a[i-1]+qzh[i-1];}
			for(int i=0;i<n;i++){
				a[i]-=qzh[i];
				//cout<<a[i]<<" "<<qzh[i]<<"\n";
			}
			vector<lqp>xw;
			vector<int>ans;
			ans.reserve(q);
			xw.reserve(q);
			for(int i=0;i<q;i++){
				cin>>xw[i].b>>xw[i].y>>xw[i].tr;
				xw[i].bh=i;
			}
			sort(xw.begin(),xw.end(),cmp);
			int bh,dq=0;
			for(int i=0;i<q;i++){
				b=xw[i].b;y=xw[i].y;tr=xw[i].tr;bh=xw[i].bh;
				while(a[dq]<=b and dq<n){dq++;}
				l=0;r=n;
				while(l<r){
					mid=(l+r)/2;
					if(tr+y>=x[mid])l=mid+1;
					else r=mid;
				}ans[bh]=b+qzh[min(r,dq)];
				//cout<<r<<" "<<dq<<"\n";
			}for(int i=0;i<q;i++)cout<<ans[i]<<" ";
	}
	else if(c>=10 and c<=12){
		qzh[0]=0;
		for(int i=1;i<=n;i++){qzh[i]+=a[i-1]+qzh[i-1];}
		while(q--){
			cin>>b>>y>>tr;
			l=0;r=n;
			while(l<r){
				mid=(l+r)/2;
				if(y>x[mid])l=mid+1;
				else r=mid;
			}kswz=l;
			if(kswz==n){cout<<b<<" ";}
			else{
				fx=1;
				l=kswz-1;r=kswz;
				while(tr>0){
					if(b<a[r] and b<a[l])break;
					if((fx==1 and tr<x[r]-y) or (fx==0 and tr<y-x[l]))break;
					if((fx==1 and r>=n) or (fx==0 and l<0))break;
					if(fx){
						while(tr>=x[r]-y and r<n and b>=a[r]){
							b+=a[r];tr-=(x[r]-y);
							y=x[r];r++;
							if(b>30){
									int ll=0,rr=n;
				while(ll<rr){
					mid=(ll+rr)/2;
					if(tr+y>=x[mid])ll=mid+1;
					else rr=mid;
				}b+=qzh[rr]-qzh[r];
				tr=0;
							}
						}
						if(r<n){
							y=x[r];r-=(x[r]-y);
							fx=0;
						}
					}
					else{
						while(tr>=y-x[l] and l>=0 and b>=a[l]){
							b+=a[l];tr-=(y-x[l]);
							y=x[l];l--;
						}
						if(l>=0){
							y=x[l];r-=(y-x[l]);
							fx=1;
						}
						if(b>30){
									int ll=0,rr=n;
				while(ll<rr){
					mid=(ll+rr)/2;
					if(y-tr<=x[mid])ll=mid+1;
					else rr=mid;
				}b+=qzh[rr]-qzh[l];
				tr=0;
							}
					}
				}
			cout<<b<<" ";
			}
		}
	}
	else{
		while(q--){
			cin>>b>>y>>tr;
			l=0;r=n;
			while(l<r){
				mid=(l+r)/2;
				if(y>x[mid])l=mid+1;
				else r=mid;
			}kswz=l;
			if(kswz==n){cout<<b<<" ";}
			else{
				fx=1;
				l=kswz-1;r=kswz;
				while(tr>0){
					if(b<a[r] and b<a[l])break;
					if((fx==1 and tr<x[r]-y) or (fx==0 and tr<y-x[l]))break;
					if((fx==1 and r>=n) or (fx==0 and l<0))break;
					if(fx){
						while(tr>=x[r]-y and r<n and b>=a[r]){
							b+=a[r];tr-=(x[r]-y);
							y=x[r];r++;
						}
						if(r<n){
							y=x[r];r-=(x[r]-y);
							fx=0;
						}
					}
					else{
						while(tr>=y-x[l] and l>=0 and b>=a[l]){
							b+=a[l];tr-=(y-x[l]);
							y=x[l];l--;
						}
						if(l>=0){
							y=x[l];r-=(y-x[l]);
							fx=1;
						}
					}
				}
			cout<<b<<" ";
			}
		}
	}
	cout<<"\n";
	}
	
	return 0;
}
