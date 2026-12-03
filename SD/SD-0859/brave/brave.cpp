#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,max1[500010],max2[500010],sum1[500010],sum2[500010];
struct node{
	ll a,x;
}mowu[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c==3||(c>=10&&c<=12)){
		while(t--){
			cin>>n>>q;
			for(ll i=1;i<=n;i++){
				cin>>mowu[i].a;
				max1[i]=max(max1[i-1],mowu[i].a),sum1[i]=sum1[i-1]+mowu[i].a;
			}
			for(ll i=1;i<=n;i++)
				cin>>mowu[i].x;
			max2[n+1]=0,sum2[n+1]=0;
			for(ll i=n;i>=1;i--)
				max2[i]=max(max2[i+1],mowu[i].a),sum2[i]=sum2[i+1]+mowu[i].a;
			while(q--){
				ll b=0,y=0,r=0,L=1,R=n,id=0,f=1,fl=0,fr=0;
				cin>>b>>y>>r;
				while(L<=R){
					ll mid=(L+R)>>1;
					if(mowu[mid].x<y)
						id=mid,L=mid+1;
					else
						R=mid-1;
				}
				L=id,R=id+1;
				while(r>0){
					if(f){
						if(R>n)
							break;
						if(r<mowu[R].x-y)
							break;
						if(b>=max2[R]){
							int LL=R,RR=n,ans=0;
							while(LL<=RR){
								ll mid=(LL+RR)/2;
								if(r>=mowu[mid].x-y)
									ans=mid,LL=mid+1;
								else
									RR=mid-1;
							}
							b+=sum2[R]-sum2[ans+1];
							break;
						}
						r-=mowu[R].x-y;
						y=mowu[R].x;
						if(b>=mowu[R].a){
							b+=mowu[R].a;
							R++;
							fl=0,fr=0;
						}
						else
							f=0,fr=1;
					}
					else{
						if(L<1)
							break;
						if(r<y-mowu[L].x)
							break;
						if(b>=max1[L]){
							int LL=1,RR=L,ans=0;
							while(LL<=RR){
								ll mid=(LL+RR)/2;
								if(r>=y-mowu[mid].x)
									ans=mid,RR=mid-1;
								else
									LL=mid+1;
							}
							b+=sum1[L]-sum1[ans-1];
							break;
						}
						r-=y-mowu[L].x;
						y=mowu[L].x;
						if(b>=mowu[L].a){
							b+=mowu[L].a;
							L--;
							fl=0,fr=0;
						}
						else
							f=1,fl=1;
					}
					if(fl&&fr)
						break;
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(ll i=1;i<=n;i++){
				cin>>mowu[i].a;
				sum1[i]=sum1[i-1]+mowu[i].a;
				mowu[i].a-=sum1[i-1];
				max1[i]=max(max1[i-1],mowu[i].a);
			}
			for(ll i=1;i<=n;i++)
				cin>>mowu[i].x;
			while(q--){
				ll b=0,y=0,r=0,L=1,R=n,ans=0;
				cin>>b>>y>>r;
				while(L<=R){
					ll mid=(L+R)>>1;
					if((b>=max1[mid])&&(r>=mowu[mid].x-y))
						ans=mid,L=mid+1;
					else
						R=mid-1;
				}
				cout<<b+sum1[ans]<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++)
			cin>>mowu[i].a;
		for(ll i=1;i<=n;i++)
			cin>>mowu[i].x;
		while(q--){
			ll b=0,y=0,r=0,L=1,R=n,id=0,f=1,fl=0,fr=0;
			cin>>b>>y>>r;
			while(L<=R){
				ll mid=(L+R)>>1;
				if(mowu[mid].x<y)
					id=mid,L=mid+1;
				else
					R=mid-1;
			}
			L=id,R=id+1;
			while(r>0){
				if(f){
					if(R>n)
						break;
					if(r<mowu[R].x-y)
						break;
					r-=mowu[R].x-y;
					y=mowu[R].x;
					if(b>=mowu[R].a){
						b+=mowu[R].a;
						R++;
						fl=0,fr=0;
					}
					else
						f=0,fr=1;
				}
				else{
					if(L<1)
						break;
					if(r<y-mowu[L].x)
						break;
					r-=y-mowu[L].x;
					y=mowu[L].x;
					if(b>=mowu[L].a){
						b+=mowu[L].a;
						L--;
						fl=0,fr=0;
					}
					else
						f=1,fl=1;
				}
				if(fl&&fr)
					break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
