#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e6+10;
int cid;
ll a[N],x[N],pre[N],suf[N],ps[N],ss[N],pmx[N];
int n,q;
int get(int dis){
    if(dis>x[n])return n+1;
    int l=1,r=n,ans=0;

    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]>dis){
            r=mid-1;
            ans=mid;
        }
        else{
            l=mid+1;
        }
    }
    // cerr<<' '<<dis<<' '<<ans<<"\n";
    return ans;
}
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    pre[0]=suf[n+1]=ps[0]=ss[n+1]=0;
    for(int i=1;i<=n;i++){
        cin>>x[i];
        pre[i]=max(pre[i-1],a[i]);
        ps[i]=ps[i-1]+a[i];
        pmx[i]=max(a[i]-ps[i-1],pmx[i-1]);
    }
    for(int i=n;i>=1;i--){
        suf[i]=max(suf[i+1],a[i]);
        ss[i]=ss[i+1]+a[i];
    }  
    if(cid!=15&&cid!=16&&cid!=17){
        for(int i=1;i<=q;i++){
            int b;
            ll y;
            ll mxR;
            int tot=0;
            cin>>y>>b>>mxR;
            ll sum=0,l=get(b)-1,r=l+1,now=b;
            int fang=0;
            if(r>n){
                cout<<y<<' ';
                continue;
            }
            // cout<<y<<' '<<b<<' '
            while(sum<=mxR){
                // if(r>=n+1)break;
                // if(l<=0)break;
                if(a[l]>y&&a[r]>y)break;
                // cerr<<l<<' '<<r<<' '<<mxR<<' '<<fang<<"\n";
                // if(x[l]>y&&x[r]>y){
                //     break;
                // }
                // if(l==0&&r==n+1){
                    // break;
                // }
                // cerr<<now<<' '<<y<<"\n";
                if(fang==0){
                    // cerr<<x[r]<<"\n";
                    if(sum+x[r]-now>mxR)break;
                    sum+=x[r]-now;
                    now=x[r];
                    if(a[r]<=y){
                        y+=a[r];
                        r++;
                    }
                    else{
                        fang=1;
                        tot++;
                    }
                }
                else{
                    if(sum+now-x[l]>mxR)break;
                    sum+=now-x[l];
                    now=x[l];
                    if(a[l]<=y){
                        y+=a[l];
                        l--;
                    }
                    else{
                        fang=0;
                        tot++;
                    }
                }
                // cout<<y<<"\n";
                if(fang==1&&pre[l]<=y){
                    y+=ps[l];
                    int L=1,R=l,ans=-1;
                    while(L<=R){
                        int mid=(L+R)>>1;
                        if(sum+now-x[mid]<=mxR){
                            R=mid-1;
                            ans=mid;
                        }
                        else{
                            L=mid+1;
                        }
                    }
                    if(ans!=-1)y-=ps[ans-1];
                    else y-=ps[l];
                    break;
                }
                if(fang==0&&suf[r]<=y){
                    y+=ss[r];
                    // cerr<<y<<' '<<now<<"\n";
                    int L=r,R=n,ans=-1;
                    while(L<=R){
                        int mid=(L+R)>>1;
                        // cerr<<mid<<' '<<x[mid]<<"\n";
                        if(sum+x[mid]-now<=mxR){
                            L=mid+1;
                            ans=mid;
                        }
                        else{
                            R=mid-1;
                        }
                    }
                    // cerr<<ans<<"\n";
                    if(ans!=-1)y-=ss[ans+1];
                    else y-=ss[r];
                    break;
                }
                // if(x[l]>y&&x[r]>y){
                //     break;
                // }
            }
            cout<<y<<' ';
//            assert(tot<=30);
        }
    }
    else{
        for(int i=1;i<=q;i++){
            ll b;
            ll y;
            ll mxR;
            cin>>y>>b>>mxR;
            int l=1,r=n,ans=-1;
            while(l<=r){
                int mid=(l+r)>>1;
                if(x[mid]-b>mxR||pmx[mid]>y){
                    r=mid-1;
                }
                else{
                    l=mid+1;
                    ans=mid;
                }
            }
            if(ans!=-1)y+=ps[ans];
//            cout<<y<<" ";
        }
    }
    cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int tcase;
    cin>>cid>>tcase;
    while(tcase--)work();
}
/*
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define mmid ((l+r)>>1)
#define ls (p<<1)
#define rs (ls|1)
const int N=1e6+10;
int cid;
ll a[N];
ll x[N],pre[N],suf[N],ps[N],ss[N],pmx[N];
int n,q;
int get(int dis){
    if(dis>x[n])return n+1;
    int l=1,r=n,ans=0;

    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]>dis){
            r=mid-1;
            ans=mid;
        }
        else{
            l=mid+1;
        }
    }
    // cerr<<' '<<dis<<' '<<ans<<"\n";
    return ans;
}
ll tr1[N<<2],tr2[N<<2];
void pushup(int p){
	tr1[p]=max(tr1[ls],tr1[rs]);
	tr2[p]=max(tr2[ls],tr2[rs]);
}
void build(int p,int l,int r){
//	cout<<l<<' '<<r<<"\n";
	if(l==r){
		tr1[p]=a[l]+ps[l-1];
		tr2[p]=a[l]-ps[l-1];
		return;
	}
	build(ls,l,mmid);
	build(rs,mmid+1,r);
	pushup(p);
}
ll query1(int p,int l,int r,int sl,int sr){
//	cout<<l<<' '<<r<<' '<<sl<<' '<<sr<<"\n";
	if(sl<=l&&r<=sr){
		return tr1[p];
	}
	ll ans=0;
	if(sl<=mmid)ans=query1(ls,l,mmid,sl,sr);
	if(sr >mmid)ans=max(ans,query1(rs,mmid+1,r,sl,sr));
	return ans;
}
ll query2(int p,int l,int r,int sl,int sr){
	if(sl<=l&&r<=sr){
		return tr2[p];
	}
	ll ans=0;
	if(sl<=mmid)ans=query2(ls,l,mmid,sl,sr);
	if(sr >mmid)ans=max(ans,query2(rs,mmid+1,r,sl,sr));
	return ans;
}
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    pre[0]=suf[n+1]=ps[0]=ss[n+1]=0;
//    cout<<1<<"\n";
    for(int i=1;i<=n;i++){
        cin>>x[i];
        pre[i]=max(pre[i-1],a[i]);
        ps[i]=ps[i-1]+a[i];
    }
    build(1,1,n);
    for(int i=1;i<=q;i++){
            int b;
            ll y;
            ll mxR;
            int tot=0;
            cin>>y>>b>>mxR;
            ll sum=0,l=get(b)-1,r=l+1,now=b;
            int fang=0;
        if(r>n){
        	cout<<y<<" ";
			continue;
		}
		int sss=0;
//		cout<<query1(1,1,n,1,1)<<"\n";return;
		while(sum<mxR&&sss<=20){
			if(l==0&&r==n+1)break;
			if(a[l]>y&&a[r]>y)break;
//			cout<<l<<' '<<r<<'\n';
			if(fang==0){
				int L=r,R=n,ans=0;
				while(L<=R){
					int mid=(L+R)>>1;
//					cout<<mid<<' '<<now<<"\n";
//					cout<<R<<' '<<mid<<" "<<mxR<<' '<<query1(1,1,n,r,mid)-ps[r-1]<<' '<<y<<"\n";
					if(sum+x[mid]-now>mxR||query1(1,1,n,r,mid)-ps[r-1]>y){
						R=mid-1;
//						ans=mid;
					}
					else{
//						cout<<"1!!!\n";
						L=mid+1;ans=mid;
					}
				}
//				cout<<query1(1,1,n,3,3)-ps[2]<<' ';
//				cout<<ans<<"$#\n";
				if(ans==0){
					fang=1;sss++;
					if(sum+x[r]-now<=mxR)now=x[r];
					else break;
				}
				else{
					y+=ps[ans]-ps[r-1];
					sum+=x[ans]-now;
					now=x[ans];
					r=ans+1;
					if(r==n+1)break;
//					cout<<ans<<"\n";
				}
			}
			else{
				int L=1,R=l,ans=0;
				while(L<=R){
					int mid=(L+R)>>1;
					if(sum+now-x[mid]>mxR||query2(1,1,n,r,mid)+ps[l-1]>y){
						L=mid+1;
//						ans=mid;
					}
					else{
						R=mid-1;ans=mid;
					}
				}
//				cout<<query2(1,1,n,2,2)+ps[l]<<" ";
//				cout<<ans<<"%\n";
				if(ans==0){
					fang=0;sss++;
					if(sum+now-x[l]<=mxR)now=x[l];
					else break;
				}
				else{
//					cout<<ps[l]<<"\n";
					y+=ps[l]-ps[ans-1];
					sum+=now-x[ans];
					now=x[ans];
					l=ans-1;
					if(l==0)break;
				}				
			}
		}
		cout<<y<<' ';
	}
    cout<<"\n";
}
signed main(){
	freopen("brave2.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int tcase;
    cin>>cid>>tcase;
    while(tcase--)work();
}
0 1
6 1
2 2 1 1 1 1
-6 -4 -2 0 2 4
2 -275598320 1000

*/
