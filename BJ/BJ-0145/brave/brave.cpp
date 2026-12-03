#include<bits/stdc++.h>
using namespace std;

#define int long long 
const int N=5e5+10;
struct node {int x,v;};
struct qry {int b,y,r,id;}Q[N];
int a[N],x[N],s[N];
vector<node> L[N],R[N];
vector<node> c;
int ret[N];

void Solve(int cnt) {
    int n,q;cin>>n>>q;c.clear();
    x[0]=-2e18-7,x[n+1]=2e18+7;
    a[0]=2e18+7,a[n+1]=2e18+7;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) L[i].clear(),R[i].clear();
    for(int i=0;i<=n;i++) {
        while(c.size()!=0 && c[c.size()-1].v<2*a[i]) c.pop_back();
        c.push_back({i,a[i]});
        for(auto v:c) L[i].push_back(v);
        // for(auto v:c) // cerr<<v.x<<' '; // cerr<<endl;
    }c.clear();
    for(int i=n+1;i>=1;i--) {
        while(c.size()!=0 && c[c.size()-1].v<2*a[i]) c.pop_back();
        c.push_back({i,a[i]});
        for(auto v:c) R[i].push_back(v);
        // for(auto v:c) // cerr<<v.x<<' '; // cerr<<endl;
    }c.clear();
    for(int i=1;i<=q;i++) {
        cin>>Q[i].b>>Q[i].y>>Q[i].r;
        Q[i].id=i;
    }
    // if(cnt==536) {
    //     // cerr<<n<<' '<<q<<endl;
    //     for(int i=1;i<=n;i++) // cerr<<a[i]<<' '; // cerr<<endl;
    //     for(int i=1;i<=n;i++) // cerr<<x[i]<<' '; // cerr<<endl;
    //     for(int i=1;i<=q;i++) {
    //         // cerr<<Q[i].b<<' '<<Q[i].y<<' '<<Q[i].r<<endl;
    //     }
    // }
    sort(Q+1,Q+q+1,[](qry a,qry b){return a.y<b.y;});
    for(int i=1,pt=0;i<=q;i++) {
        while(x[pt+1]<Q[i].y) pt++;
        // cerr<<"Start Q:"<<i<<' '<<"pt="<<pt<<" id="<<Q[i].id<<endl;
        auto &qL=L[pt],&qR=R[pt+1];
        int sx=qL.size()-1,sy=qR.size()-1;
        int dir=1,hp=Q[i].b,px=pt,pp=Q[i].y,t=Q[i].r,ltcur=0;
        int pta=sx+1,ptb=sy+1,mst=40;
        int ga=pt+1,gb=pt,orihp=hp;
        // cerr<<"qL" <<' ';for(auto v:qL) {// cerr<<v.x<<' ';} // cerr<<endl;
        // cerr<<"qR" <<' ';for(auto v:qR) {// cerr<<v.x<<' ';} // cerr<<endl;
        
        while(mst--) {
            int flg=1;ltcur=hp;
            if(dir==1) {
                // if(ptb==0) {flg=0;break;}
                // cerr<<ptb<<' '<<sy<<endl;
                int d=x[qR[ptb-1].x],xb=qR[ptb-1].x;
                // cerr<<dir<<" 51("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<ptb<<endl;
                // cout<<s[xb-1]-s[max(0ll,ga-1)]+orihp<<endl;
                while(ptb!=0 && (ptb==1 || s[xb-1]-s[max(0ll,ga-1)]+orihp>=qR[ptb-1].v)) {
                    // if(px==n+1 || px==0) break;
                    d=x[qR[ptb-1].x]-pp,xb=qR[ptb-1].x;
                    // cerr<<dir<<" 55("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<ptb<<endl;
                    if(d<=t) {
                        // cerr<<"Going 1"<<endl;
                        t-=d; pp+=d;gb=xb;
                        hp=s[gb]-s[max(ga-1,0ll)]+orihp;
                        px=xb;ptb--;
                        // cerr<<dir<<" 61("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<ptb<<endl;
                    } else {
                        // cerr<<"Going 2"<<endl;
                        pp+=t;t=0;
                        int L=0,R=n+1,ans=0;
                        while(L<=R) {
                            int mid=(L+R)>>1;
                            if(x[mid]<=pp) ans=mid,L=mid+1;
                            else R=mid-1;
                        }gb=max(gb,ans);
                        hp=s[gb]-s[max(ga-1,0ll)]+orihp;
                        px=ans;
                        // cerr<<dir<<" 73("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<ptb<<endl;
                        flg=0;break;
                    }
                    d=x[qR[ptb-1].x]-pp,xb=qR[ptb-1].x;
                    // // cerr<<ptb<<' '<<qR[ptb-1].v<<' '<<ga<<' '<<gb<<' '<<ptb-1<<' '<<xb-1<<' '<<s[xb-1]-s[max(0ll,ga-1)]+orihp<<endl;
                }
                // cerr<<"Going oUT"<<endl;
                if(ptb==0) {flg=0;break;}
                // if(t==0) {flg=0;break;}
                d=x[qR[ptb-1].x]-pp,xb=qR[ptb-1].x;
                if(d<=t) {
                    t-=d;pp+=d;
                    int L=0,R=n+1,ans=0;
                    gb=xb-1;
                    hp=s[gb]-s[max(ga-1,0ll)]+orihp;
                    px=xb;
                    // cerr<<dir<<" 85("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<ptb<<endl;
                    dir=2;
                } else {
                    // cerr<<"Going 2"<<endl;
                    pp+=t;t=0;
                    int L=0,R=n+1,ans=0;
                    while(L<=R) {
                        int mid=(L+R)>>1;
                        if(x[mid]<=pp) ans=mid,L=mid+1;
                        else R=mid-1;
                    }gb=max(gb,ans);
                    hp=s[gb]-s[max(ga-1,0ll)]+orihp;
                    px=ans;
                    // cerr<<dir<<" 98("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<ptb<<endl;
                    flg=0;break;
                }
            } else {
                int d=x[qL[pta-1].x],xb=qL[pta-1].x;
                // cerr<<dir<<" 07("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<pta<<endl;
                while(pta!=0 && (pta==1 || s[gb]-s[xb]+orihp>=qL[pta-1].v)) {
                    // if(px==n+1 || px==0) break;
                    d=pp-x[qL[pta-1].x],xb=qL[pta-1].x;
                    // cerr<<dir<<" 11("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<pta<<' '<<qL[pta-1].v<<endl;
                    if(d<=t) {
                        // cerr<<"Going 1"<<endl;
                        t-=d;pp-=d;ga=xb;
                        hp=s[gb]-s[max(ga-1,0ll)]+orihp;
                        px=xb;pta--;
                        // cerr<<dir<<" 17("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<pta<<endl;
                    }
                    else {
                        // cerr<<"Going 2"<<endl;
                        pp-=t;t=0;
                        int L=0,R=n+1,ans=0;
                        while(L<=R) {
                            int mid=(L+R)>>1;
                            if(x[mid]<pp) L=mid+1;
                            else R=mid-1,ans=mid;
                        }
                        ga=min(ga,ans);
                        hp=s[gb]-s[max(ga-1,0ll)]+orihp;
                        px=ans;
                        // cerr<<dir<<" 31("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<pta<<endl;
                        flg=0;break;
                    }
                    d=pp-x[qL[pta-1].x],xb=qL[pta-1].x;
                    // cerr<<ga<<' '<<gb<<' '<<xb<<' '<<s[gb]-s[xb]+orihp<<' '<<qL[pta-1].v<<endl;
                }
                // cout<<"ok"<<endl;
                // cerr<<"Going oUT"<<endl;
                if(pta==0) {flg=0;break;}
                // cout<<"ok"<<endl;
                // if(t==0) {flg=0;break;}
                d=pp-x[qL[pta-1].x],xb=qL[pta-1].x;
                // cout<<"ok"<<endl;
                if(d<=t) {
                    // cerr<<"Going 1"<<endl;
                    t-=d;pp-=d;
                    ga=xb+1;
                    hp=s[gb]-s[max(ga-1,0ll)]+orihp;
                    px=xb;
                    // cerr<<dir<<" 43("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<pta<<endl;
                    dir=1;
                }
                else {
                    // cerr<<"Going 2"<<endl;
                    pp-=t;t=0;
                    int L=0,R=n+1,ans=0;
                    while(L<=R) {
                        int mid=(L+R)>>1;
                        if(x[mid]<pp) L=mid+1;
                        else R=mid-1,ans=mid;
                    }
                    ga=min(ga,ans);
                    hp=s[gb]-s[max(ga-1,0ll)]+orihp;
                    px=ans;
                    // cerr<<dir<<" 58("<<px<<"["<<pp<<"] "<<hp<<' '<<t<<") "<<d<<' '<<xb<<' '<<pta<<endl;
                    flg=0;break;
                }
                
            }
            // cerr<<"Ended"<<flg<<endl;
            if(flg==0) break;
            // if(ltcur==hp) break;
        }ret[Q[i].id]=hp;
        // cerr<<endl;
    }
    for(int i=1;i<=q;i++) cout<<ret[i]<<' '; cout<<endl;
    return ;
}

signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    for(int i=1;i<=t;i++) {
        Solve(i);
    }
}