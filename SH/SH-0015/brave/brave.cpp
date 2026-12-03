#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N=500005,K=20,INF=1e18+9;
ll cc,T,n,q,ans[N];
struct Muowu{
	ll a,x;
}a[N];
struct Yongzhe{
	ll b,y,r;
	int id;
}b[N];
int findlx(ll y){
	int ret=0,le=1,ri=n;
	while(le<=ri){
		int mid=(le+ri)>>1;
		if(a[mid].x<=y){
			ret=mid;
			le=mid+1;
		}
		else{
			ri=mid-1;
		}
	}
	return ret;
}
int findrx(ll y){
	int ret=n+1,le=1,ri=n;
	while(le<=ri){
		int mid=(le+ri)>>1;
		if(a[mid].x>=y){
			ret=mid;
			ri=mid-1;
		}
		else{
			le=mid+1;
		}
	}
	return ret;
}
void solveBF(){
	for(ll i=1;i<=q;++i){
		ll o=b[i].b,nt=b[i].r;
		int j=findrx(b[i].y),dir=1,l=j,r=j-1;
		nt-=a[j].x-b[i].y;
		if(nt<0){
			ans[b[i].id]=o;
			continue;
		}
		if(o>=a[j].a){
			o+=a[j].a;
			l=j;
			r=j;
		}
		else{
			dir=-1;
			nt-=a[j].x-a[j-1].x;
			if(nt<0){
				ans[b[i].id]=o;
				continue;
			}
			j--;
			if(o>=a[j].a){
				o+=a[j].a;
				l=j;
				r=j;
			}
			else{
				ans[b[i].id]=o;
				continue;
			}
		}
		bool flag=0;
		while(nt>0){
			if(dir>0){
				nt-=a[r+1].x-a[r].x;
				if(nt<0)break;
				if(o>=a[r+1].a){
					o+=a[r+1].a;
					r++;
					flag=0;
				}
				else{
					if(flag)break;
					nt-=a[r+1].x-a[l].x;
					dir=-dir;
					flag=1;
				}
			}
			else{
				nt-=a[l].x-a[l-1].x;
				if(nt<0)break;
				if(o>=a[l-1].a){
					o+=a[l-1].a;
					l--;
					flag=0;
				}
				else{
					if(flag)break;
					nt-=a[r].x-a[l-1].x;
					dir=-dir;
					flag=1;
				}
			}
		}
		ans[b[i].id]=o;
	}
}
ll suma[N],str[N][K],stl[N][K];
int lg2[N],kkk;
ll querystr(int l,int r){
	kkk=lg2[r-l+1];
	return max(str[l][kkk],str[r-(1ll<<kkk)+1][kkk]);
}
ll querystl(int l,int r){
	kkk=lg2[r-l+1];
	return max(stl[l][kkk],stl[r-(1ll<<kkk)+1][kkk]);
}
void solve(){
	suma[0]=0;
	for(int i=1;i<=n;++i){
		suma[i]=suma[i-1]+a[i].a;
	}
	lg2[1]=0;
	for(int i=2;i<=n;++i){
		lg2[i]=lg2[i/2]+1;
	}
	for(int i=1;i<=n;++i){
		str[i][0]=a[i].a-suma[i-1];
		stl[i][0]=a[i].a+suma[i];
	}
	for(int k=1;k<K;++k){
		for(int i=1;i+(1ll<<k)-1<=n;++i){
			str[i][k]=max(str[i][k-1],str[i+(1ll<<(k-1))][k-1]);
			stl[i][k]=max(stl[i][k-1],stl[i+(1ll<<(k-1))][k-1]);
		}
	}
	int mxr=0,mnl=0,le=0,ri=0,mid=0;
	for(int i=1;i<=q;++i){
		ll o=b[i].b,nt=b[i].r;
		int j=findrx(b[i].y),dir=1,l=j,r=j-1;
		nt-=a[j].x-b[i].y;
		if(nt<0){
			ans[b[i].id]=o;
			continue;
		}
		if(o>=a[j].a){
			o+=a[j].a;
			l=j;
			r=j;
		}
		else{
			dir=-1;
			nt-=a[j].x-a[j-1].x;
			if(nt<0){
				ans[b[i].id]=o;
				continue;
			}
			j--;
			if(o>=a[j].a){
				o+=a[j].a;
				l=j;
				r=j;
			}
			else{
				ans[b[i].id]=o;
				continue;
			}
		}
		bool flag=0;
		while(nt>0){
			if(dir>0){
				nt-=a[r+1].x-a[r].x;
				if(nt<0)break;
				if(o>=a[r+1].a){
					o+=a[r+1].a;
					r++;
					flag=0;
					mxr=r;
					le=r+1,ri=n;
					while(le<=ri){
						mid=(le+ri)>>1;
						if(o-suma[r]>=querystr(r+1,mid)){
							mxr=mid;
							le=mid+1;
						}
						else{
							ri=mid-1;
						}
					}
					if(mxr>r){
						if(nt>=a[mxr].x-a[r].x){
							nt-=a[mxr].x-a[r].x;
							o+=suma[mxr]-suma[r];
							r=mxr;
						}
						else{
							j=findlx(a[r].x+nt);
							nt=-1;
							o+=suma[j]-suma[r];
							r=j;
						}
					}
				}
				else{
					if(flag)break;
					nt-=a[r+1].x-a[l].x;
					dir=-dir;
					flag=1;
				}
			}
			else{
				nt-=a[l].x-a[l-1].x;
				if(nt<0)break;
				if(o>=a[l-1].a){
					o+=a[l-1].a;
					l--;
					flag=0;
					mnl=l;
					le=1,ri=l-1;
					while(le<=ri){
						mid=(le+ri)>>1;
						if(o+suma[l-1]>=querystl(mid,l-1)){
							mnl=mid;
							ri=mid-1;
						}
						else{
							le=mid+1;
						}
					}
					if(mnl<l){
						if(nt>=a[l].x-a[mnl].x){
							nt-=a[l].x-a[mnl].x;
							o+=suma[l-1]-suma[mnl-1];
							l=mnl;
						}
						else{
							j=findrx(a[l].x-nt);
							nt=-1;
							o+=suma[l-1]-suma[j-1];
							l=j;
						}
					}
				}
				else{
					if(flag)break;
					nt-=a[r].x-a[l-1].x;
					dir=-dir;
					flag=1;
				}
			}
		}
		ans[b[i].id]=o;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cc>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i].a;
		}
		for(int i=1;i<=n;++i){
			cin>>a[i].x;
		}
		for(int i=1;i<=q;++i){
			cin>>b[i].b>>b[i].y>>b[i].r;
			b[i].id=i;
		}
		a[0].a=INF;
		a[0].x=-INF;
		a[n+1].a=INF;
		a[n+1].x=INF;
		if(cc<=9)solveBF();
		else solve();
		for(ll i=1;i<=q;++i){
			cout<<ans[i]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
