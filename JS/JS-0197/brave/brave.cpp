#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll len=5e5+10;
int c,T;
ll n,q;
struct node{
    ll xi,val;
}a[len];
ll qz[len];
int fnd1(ll x){//zhao di yi zhi zai yong zhe qian mian de
    int l=1,r=n;
    if(a[n].xi<x)return n+1;
    ll res=n+1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(a[mid].xi<=x){
            l=mid+1;
        }
        else{
            res=mid;
            r=mid-1;
        }
    }
    return res;
}
int ans[len];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i].val;
        for(int i=1;i<=n;i++)cin>>a[i].xi;
        for(int i=1;i<=n;i++)qz[i]=qz[i-1]+a[i].val;
        int tmpq=q;
        while(q--){
            ll b,y,tim;
            cin>>b>>y>>tim;
            int r=fnd1(y);//zheshixiabiao!!
            if(r>1&&a[r-1].xi==y)r--;
            int l=r-1;
            if(c<=17&&c>=15){
                if(q==tmpq-1){
                    for(int i=1;i<=n;i++){
                        ans[i]=0;
                        ans[i]=max(ans[i-1]*1ll,a[i].val-qz[i-1]);
                    }
                }
                int tl=1,tr=n;
                int tres=n+1;
                while(tl<=tr){
                    int mid=(tl+tr)>>1;
                    if(ans[mid]<=b){
                        tres=mid,l=mid+1;
                    }
                    else r=mid-1;
                }
                tres=min(fnd1(y+tim)-1,tres);
                cout<<qz[tres]<<' ';
                continue;
            }
            if(r==n+1){
                cout<<b<<' ';
                continue;
            }
            if(r==1){
                ll tmp=0;
                for(int i=1;i<=n;i++){
                    tmp+=a[i].xi-y;
                    if(tmp>tim)break;
                    y=a[i].xi;
                    if(a[i].val<=b)b+=a[i].val;
                    else break;
                }
                cout<<b<<' ';
                continue;
            }
            if(c>=10&&c<=12){
                ll tmp=0,dir=1;
                while(tmp<=tim){
                    //cout<<y<<' '<<dir<<' '<<b<<' '<<l<<' '<<r<<'\n';
                    if(b>=30){
                        ll kk=tim-tmp;
                        if(dir==1){
                            b=b+qz[fnd1(y+kk)-1]-qz[r-1];//meiyouzuai
                            break;
                        }
                        if(dir==0){
                            int t=fnd1(y-kk);
                            if(t>1&&a[t-1].xi+kk>=y)t--;
                            b=b+qz[l]-qz[t-1];
                            break;
                        }
                    }if(dir){
                        tmp+=a[r].xi-y;
                        if(tmp>tim)break;
                        y=a[r].xi;
                        if(a[r].val<=b)b+=a[r].val,r++;
                        else{
                            dir=0;
                            if(a[l].val>b||l==0)break;
                        }
                        if(r>n)break;
                    }
                    else{
                        tmp+=y-a[l].xi;
                        if(tmp>tim)break;
                        y=a[l].xi;
                        if(a[l].val<=b)b+=a[l].val,l--;
                        else{
                            dir=1;
                            if(a[r].val>b||r==n+1)break;
                        }
                        if(l<1)break;
                    }

                }
                cout<<b<<' ';
                continue;
            }
            if(c<=9){
                ll tmp=0,dir=1;
                while(tmp<=tim){
                    if(dir){
                        tmp+=a[r].xi-y;
                        if(tmp>tim)break;
                        y=a[r].xi;
                        if(a[r].val<=b)b+=a[r].val,r++;
                        else{
                            dir=0;
                            if(a[l].val>b||l==0)break;
                        }
                        if(r>n)break;
                    }
                    else{
                        tmp+=y-a[l].xi;
                        if(tmp>tim)break;
                        y=a[l].xi;
                        if(a[l].val<=b)b+=a[l].val,l--;
                        else{
                            dir=1;
                            if(a[r].val>b||r==n+1)break;
                        }
                        if(l<1)break;
                    }
                }
                cout<<b<<' ';
                continue;
            }
        }
        cout<<'\n';
    }
    return 0;
}
//duo ce tao duo ce,zhe qi shen le
//zuihaoqingkuangxiakeyi logn*q*t,
//dan pu su hai shi n*q*t=36+8(D)
//suan le wo xian pian T3 T4
//wo gan jue T2 de zheng jie wo shuobuding neng chong
//zhu yao shi T1 jian dan de tai lei ting le
//bu shi shuo kao tan xin ma
//wo lian le hao duo tanxin QAQ
//neng bu neng bu yao pai zhao le.
//wo yao bei shan guang deng gao xia le
//11:30 100+36+(24?)+8+0==144(168)
//wanla
//qwq tuiyishibaile
