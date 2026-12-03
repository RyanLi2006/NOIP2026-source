#include<iostream>
#include<algorithm>
#define int long long
#define endl '\n'
using namespace std;

const int MAXN=5e5+5,MAXLN=20;
int c,t,n,q,a[MAXN],x[MAXN],lst[MAXN],lg[MAXN],tim[MAXN];
int s[MAXN],ar[MAXN],pm[MAXN],dis[MAXN],p[MAXN][MAXLN];
int s2[MAXN],al[MAXN],p2[MAXN][MAXLN];
struct query{
    int b,y,r,id;
}qq[MAXN];

int qry(int l,int r){
    int t=lg[r-l+1];
    return max(p[l][t],p[r-(1<<t)+1][t]);
}
int qry2(int l,int r){
    int t=lg[r-l+1];
    return max(p2[l][t],p2[r-(1<<t)+1][t]);
}
int chkr(int p,int i,int v,int dir){
    if(dir==1){
        int l=p,r=n,ans=p;
        while(l<=r){
            int mid=l+r>>1;
            if(dis[mid]-dis[p]>v)r=mid-1;
            else l=mid+1,ans=mid;
        }
        return ans;
    }
    if(dir==-1){
        int l=1,r=p,ans=p;
        while(l<=r){
            int mid=l+r>>1;
            if(dis[p]-dis[mid]>v)l=mid+1;
            else r=mid-1,ans=mid;
        }
        return ans;
    }
    return p;
}
int chka(int p,int i,int v,int dir){
    if(dir==1){
        int l=p+1,r=n,ans=p;
        while(l<=r){
            int mid=l+r>>1;
            if(qry(p+1,mid)+s[p]>v)r=mid-1;
            else l=mid+1,ans=mid;
        }
        return ans;
    }
    if(dir==-1){
        int l=1,r=p-1,ans=p;
        while(l<=r){
            int mid=l+r>>1;
            if(qry2(mid,p-1)+s2[p]>v)l=mid+1;
            else r=mid-1,ans=mid;
        }
        return ans;
    }
    return p;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>c>>t,lg[1]=0;
    for(int i=2;i<=5e5;i++)lg[i]=lg[i/2]+1;
    for(int _=1;_<=t;_++){
        // cerr<<"start "<<_<<endl;
        cin>>n>>q,x[0]=-4e18,x[n+1]=4e18;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++)cin>>qq[i].b>>qq[i].y>>qq[i].r,qq[i].id=i;
        // cerr<<"reading finished!"<<endl;
        if(c>=15&&c<=17){
            for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
            for(int i=1;i<=n;i++)ar[i]=a[i]-s[i-1];
            for(int i=1;i<=n;i++)pm[i]=max(pm[i-1],ar[i]);
            for(int i=2;i<=n;i++)dis[i]=dis[i-1]+x[i]-x[i-1];
            for(int i=1;i<=q;i++){
                qq[i].r-=x[1]-qq[i].y;
                if(qq[i].r<0)cout<<qq[i].b<<' ';
                else{
                    int lmr=upper_bound(dis+1,dis+n+1,qq[i].r)-dis-1;
                    int lma=upper_bound(pm+1,pm+n+1,qq[i].b)-pm-1;
                    if(lmr<=lma)cout<<qq[i].b+s[lmr]<<' ';
                    else cout<<qq[i].b+s[lma]<<' ';
                }
            }
            cout<<endl;
            continue;
        }
        if(c<=9){
            for(int p=1;p<=q;p++){
                for(int i=1;i<=n;i++)lst[i]=0;
                if(qq[p].y>x[n]){
                    cout<<qq[p].b<<' ';
                    continue;
                }
                int pos=lower_bound(x+1,x+n+1,qq[p].y)-x;
                qq[p].r-=x[pos]-qq[p].y;
                if(qq[p].r<0)cout<<qq[p].b<<' ';
                else{
                    int dir,l,r,ps;
                    if(a[pos]>qq[p].b){
                        lst[pos]=qq[p].b;
                        qq[p].r-=x[pos]-x[pos-1];
                        if(qq[p].r<0){
                            cout<<qq[p].b<<' ';
                            continue;
                        }
                        if(a[pos-1]>qq[p].b){
                            cout<<qq[p].b<<' ';
                            continue;
                        }
                        else{
                            qq[p].b+=a[pos-1];
                            l=r=pos-1,dir=-1,ps=pos-1;
                        }
                    }
                    else qq[p].b+=a[pos],l=r=pos,dir=1,ps=pos;
                    // cout<<"start:"<<l<<' '<<r<<' '<<dir<<' '<<ps<<' '<<qq[p].b<<' '<<qq[p].r<<endl;
                    while(true){
                        if(dir==1){
                            qq[p].r-=x[r]-x[ps];
                            if(qq[p].r<0)break;
                            ps=r;
                            bool loop=false;
                            while(true){
                                int nwp=ps+1;
                                if(nwp>n)break;
                                qq[p].r-=x[nwp]-x[ps];
                                if(qq[p].r<0)break;
                                if(a[nwp]>qq[p].b){
                                    if(lst[nwp]==qq[p].b){
                                        loop=true;
                                        break;
                                    }
                                    lst[nwp]=qq[p].b,dir=-1;
                                    ps=nwp;
                                    break;
                                }
                                qq[p].b+=a[nwp];
                                ps=nwp,r=ps;
                            }
                            if(qq[p].r<0)break;
                            if(r==n)break;
                            if(loop)break;
                        }
                        else{
                            qq[p].r-=x[ps]-x[l];
                            if(qq[p].r<0)break;
                            ps=l;
                            bool loop=false;
                            while(true){
                                int nwp=ps-1;
                                if(nwp<1)break;
                                qq[p].r-=x[ps]-x[nwp];
                                if(qq[p].r<0)break;
                                if(a[nwp]>qq[p].b){
                                    if(lst[nwp]==qq[p].b){
                                        loop=true;
                                        break;
                                    }
                                    lst[nwp]=qq[p].b,dir=1;
                                    ps=nwp;
                                    break;
                                }
                                qq[p].b+=a[nwp];
                                ps=nwp,l=ps;
                            }
                            if(qq[p].r<0)break;
                            if(l==1)break;
                            if(loop)break;
                        }
                        // cout<<l<<' '<<r<<' '<<dir<<' '<<ps<<' '<<qq[p].b<<' '<<qq[p].r<<endl;
                    }
                    cout<<qq[p].b<<' ';
                }
                // cerr<<_<<' '<<p<<" finished!"<<endl;
            }
            cout<<endl;
            continue;
        }
        for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)ar[i]=a[i]-s[i-1];
        for(int i=n;i>=1;i--)s2[i]=s2[i+1]+a[i];
        for(int i=1;i<=n;i++)al[i]=a[i]-s2[i+1];
        for(int i=1;i<=n;i++)p[i][0]=ar[i];
        for(int i=1;i<=n;i++)p2[i][0]=al[i];
        for(int i=2;i<=n;i++)dis[i]=dis[i-1]+x[i]-x[i-1];
        for(int j=1;(1<<j)<=n;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                p[i][j]=max(p[i][j-1],p[i+(1<<j-1)][j-1]);
        for(int j=1;(1<<j)<=n;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                p2[i][j]=max(p2[i][j-1],p2[i+(1<<j-1)][j-1]);
        for(int p=1;p<=q;p++){
            if(qq[p].y>x[n]){
                cout<<qq[p].b<<' ';
                continue;
            }
            int pos=lower_bound(x+1,x+n+1,qq[p].y)-x;
            qq[p].r-=x[pos]-qq[p].y;
            if(qq[p].r<0)cout<<qq[p].b<<' ';
            else{
                int dir,l,r,ps;
                if(a[pos]>qq[p].b){
                    lst[pos]=qq[p].b;
                    tim[pos]=p;
                    qq[p].r-=x[pos]-x[pos-1];
                    if(qq[p].r<0){
                        cout<<qq[p].b<<' ';
                        continue;
                    }
                    if(a[pos-1]>qq[p].b){
                        cout<<qq[p].b<<' ';
                        continue;
                    }
                    else{
                        qq[p].b+=a[pos-1];
                        l=r=pos-1,dir=-1,ps=pos-1;
                    }
                }
                else qq[p].b+=a[pos],l=r=pos,dir=1,ps=pos;
                // cout<<"start:"<<l<<' '<<r<<' '<<dir<<' '<<ps<<' '<<qq[p].b<<' '<<qq[p].r<<endl;
                while(true){
                    if(dir==1){
                        qq[p].r-=x[r]-x[ps];
                        if(qq[p].r<0)break;
                        ps=r;
                        // bool loop=false;
                        // while(true){
                        //     int nwp=ps+1;
                        //     if(nwp>n)break;
                        //     qq[p].r-=x[nwp]-x[ps];
                        //     if(qq[p].r<0)break;
                        //     if(a[nwp]>qq[p].b){
                        //         if(lst[nwp]==qq[p].b){
                        //             loop=true;
                        //             break;
                        //         }
                        //         lst[nwp]=qq[p].b,dir=-1;
                        //         ps=nwp;
                        //         break;
                        //     }
                        //     qq[p].b+=a[nwp];
                        //     ps=nwp,r=ps;
                        // }
                        // if(qq[p].r<0)break;
                        // if(r==n)break;
                        // if(loop)break;
                        int lmr=chkr(r,n,qq[p].r,1);
                        int lma=chka(r,n,qq[p].b,1);
                        // cout<<lmr<<' '<<lma<<endl;
                        if(lmr<=lma){
                            qq[p].b+=s[lmr]-s[r];
                            // cout<<"exit(r)"<<endl;
                            break;
                        }
                        else{
                            qq[p].b+=s[lma]-s[r];
                            qq[p].r-=dis[lma+1]-dis[r];
                            ps=lma+1,r=lma,dir=-1;
                            if(tim[r+1]==p&&lst[r+1]==qq[p].b){
                                // cout<<"exit(loop)"<<endl;
                                break;
                            }
                            lst[r+1]=qq[p].b;
                            tim[r+1]=p;
                        }
                    }
                    else{
                        qq[p].r-=x[ps]-x[l];
                        if(qq[p].r<0)break;
                        ps=l;
                        // bool loop=false;
                        // while(true){
                        //     int nwp=ps-1;
                        //     if(nwp<1)break;
                        //     qq[p].r-=x[ps]-x[nwp];
                        //     if(qq[p].r<0)break;
                        //     if(a[nwp]>qq[p].b){
                        //         if(lst[nwp]==qq[p].b){
                        //             loop=true;
                        //             break;
                        //         }
                        //         lst[nwp]=qq[p].b,dir=1;
                        //         ps=nwp;
                        //         break;
                        //     }
                        //     qq[p].b+=a[nwp];
                        //     ps=nwp,l=ps;
                        // }
                        // if(qq[p].r<0)break;
                        // if(l==1)break;
                        // if(loop)break;
                        int lmr=chkr(l,1,qq[p].r,-1);
                        int lma=chka(l,1,qq[p].b,-1);
                        // cout<<lmr<<' '<<lma<<endl;
                        if(lmr>=lma){
                            qq[p].b+=s[l-1]-s[lmr-1];
                            // cout<<"exit(r)"<<endl;
                            break;
                        }
                        else{
                            qq[p].b+=s[l-1]-s[lma-1];
                            qq[p].r-=dis[l]-dis[lma-1];
                            ps=lma-1,l=lma,dir=1;
                            if(tim[l-1]==p&&lst[l-1]==qq[p].b){
                                // cout<<"exit(loop)"<<endl;
                                break;
                            }
                            lst[l-1]=qq[p].b;
                            tim[l-1]=p;
                        }
                    }
                    // cout<<l<<' '<<r<<' '<<dir<<' '<<ps<<' '<<qq[p].b<<' '<<qq[p].r<<endl;
                }
                cout<<qq[p].b<<' ';
            }
            // cerr<<_<<' '<<p<<" finished!"<<endl;
        }
        cout<<endl;
        // cerr<<_<<" ends!"<<endl;
    }
    return 0;
}
