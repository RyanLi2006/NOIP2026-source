#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,q;
ll a[500005],pos[500005];
ll s[500005],f[500005],g[500005];
ll st1[21][500005],st2[21][500005];
ll lg[500005];
inline ll query1(ll l,ll r){
    ll len=r-l+1;
    return max(st1[lg[len]][l],st1[lg[len]][r-(1ll<<lg[len])+1]);
}
inline ll query2(ll l,ll r){
    ll len=r-l+1;
    return max(st2[lg[len]][l],st2[lg[len]][r-(1ll<<lg[len])+1]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--){
       cin>>n>>q;
       for(ll i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            f[i]=a[i]-s[i-1];
            g[i]=a[i]+s[i];
            st1[0][i]=f[i];
            st2[0][i]=g[i];
        }
       for(ll i=1;i<=n;i++){
            cin>>pos[i];
            for(ll j=20;j>=0;j--){
                //cout<<"? "<<j<<" "<<(1<<j)<<" "<<i<<"\n";
                if((1<<j)<=i){
                    lg[i]=j;
                    break;
                }
            }
        }
       for(ll j=1;j<=lg[n];j++){
            for(ll i=1;i<=n;i++){
                if(i+(1ll<<j)-1>n)
                    continue;
                st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1ll<<(j-1))]);
                st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1ll<<(j-1))]);
            }
       }
       //cout<<"? "<<lg[2]<<" "<<st1[1][1]<<"\n";
       while(q--){
            ll now,p,len;
            cin>>now>>p>>len;
            ll nnow=now;
            ll pre=0,flag=1;//flag为1则往右，不然往左,pre是当前所用的时间
            ll l=1,r=n,mid,ppp=-1;
            while(l<=r){
                mid=(l+r)/2;
                if(pos[mid]>=p){
                    ppp=mid;
                    r=mid-1;
                }else{
                    l=mid+1;
                }
            }
            if(ppp==-1){
                cout<<now<<" ";
                continue;
            }
            if(pos[ppp]-p>len){
                cout<<now<<" ";
                continue;
            }
            pre+=pos[ppp]-p;
            p=ppp;
            //p为当前勇者所在的魔物位置
            ll mxr=0,mnl=1e18;
            if(now>=a[p])now+=a[p],flag=1,mxr=mnl=p;
            else flag=0;
            //cout<<"! "<<now<<" "<<p<<" "<<pre<<"\n";
            while(pre<len){
                if(p==1&&flag==0)break;
                if(p==n&&flag==1)break;
                if(flag==1){
                    if(p<=0)return 0;
                    ll x=now-s[p];
                    l=p+1,r=n;
                    ll maxp=p;
                    while(l<=r){
                        mid=(l+r)/2;
                        if(pos[mid]-pos[p]+pre>len){
                            r=mid-1;
                            continue;
                        }
                        if(x>=query1(p,mid)){
                            maxp=mid;
                            l=mid+1;
                        }else{
                            r=mid-1;
                        }
                    }
                    if(p<=0)return 0;
                    if((maxp<=mxr||maxp==p)&&now<(mnl>=n?a[p-1]:a[mnl-1]))break;
                    if((maxp<=mxr||maxp==p)){
                        flag=0;
                        if(2*(pos[p+1]-pos[p])+pre<=len)pre+=2*(pos[p+1]-pos[p]);
                        else break;
                        if(mnl!=p&&mnl<p){
                            if(pos[p]-pos[mnl]+pre<=len){
                                pre+=pos[p]-pos[mnl],p=mnl;
                            }else break;
                        }
                        continue;
                    }
                    mxr=maxp;
                    mnl=min(mnl,p+1);
                    pre+=pos[maxp]-pos[p];
                    now+=s[maxp]-s[p];
                    p=maxp;
                    //cout<<"! "<<maxp<<" "<<p<<" "<<mnl<<" "<<mxr<<"\n";
                    if(maxp==n)break;
                    if(2*(pos[p+1]-pos[p])+pre<=len)pre+=2*(pos[p+1]-pos[p]);
                    else break;
                    flag=0;
                    if(mnl!=p&&mnl<p){
                        if(pos[p]-pos[mnl]+pre<=len){
                            pre+=pos[p]-pos[mnl],p=mnl;
                        }else break;
                    }
                }else{
                    if(p<=0)return 0;
                    ll x=now+s[p-1];
                    l=1,r=p-1;
                    ll minp=p;
                    while(l<=r){
                        mid=(l+r)/2;
                        if(pos[p]-pos[mid]+pre>len){
                            l=mid+1;
                            continue;
                        }
                        if(x>=query2(mid,p-1)){
                            minp=mid;
                            r=mid-1;
                        }else{
                            l=mid+1;
                        }
                    }
                    if(p<=0)return 0;
                    //cout<<"!? "<<p<<" "<<minp<<" "<<<<"\n";
                    if((minp>=mnl||minp==p)&&now<(mxr==0?a[p+1]:a[mxr+1]))break;
                    if((minp>=mnl||minp==p)){
                        flag=1;
                        if(2*(pos[p]-pos[p-1])+pre<=len)pre+=2*(pos[p]-pos[p-1]);
                        else break;
                        if(mxr<n&&mxr>p){
                            if(pos[mxr]-pos[p]+pre<=len)
                                pre+=pos[mxr]-pos[p],p=mxr;
                            else break;
                        }
                        continue;
                    }
                    if(p<=0)return 0;
                    mnl=minp;
                    mxr=max(mxr,p-1);
                    pre+=pos[p]-pos[minp];
                    now+=s[p-1]-s[minp-1];
                    p=minp;
                    if(minp==1)break;
                    if(2*(pos[p]-pos[p-1])+pre<=len)pre+=2*(pos[p]-pos[p-1]);
                    else break;
                    flag=1;
                    if(mxr<n&&mxr>p){
                        if(pos[mxr]-pos[p]+pre<=len)
                            pre+=pos[mxr]-pos[p],p=mxr;
                        else break;
                    }
                }
            }
            if(mxr>=mnl&&mnl>=1&&mnl<=n&&mxr!=0&&mxr<=n)nnow+=s[mxr]-s[mnl-1];
            cout<<nnow<<" ";
       } 
       cout<<"\n";
    }
}