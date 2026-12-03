#include<bits/stdc++.h>
using namespace std;
array<int,(int)5e5+5>lg2{0};
struct ST{
    int n;
    vector<vector<long long>>dat;
    ST(vector<long long>arr){
        n=arr.size();
        dat.resize(lg2[n]+1,vector<long long>(n));
        dat[0]=arr;
        for(int i=1;i<dat.size();i++){
            for(int j=0;j+(1<<i)-1<n;j++){
                dat[i][j]=max(dat[i-1][j],dat[i-1][j+(1<<i-1)]);
            }
        }
    }
    inline long long query(int l,int r){
        if(l>r){
            return -1e+18;
        }
        int len=lg2[r-l+1];
        return max(dat[len][l],dat[len][r-(1<<len)+1]);
    }
};
inline long long read(){
    char t=getchar_unlocked();
    int f=1;
    long long ans=0;
    while(!isdigit(t)){
        if(t=='-'){
            f=-1;
        }
        t=getchar_unlocked();
    }
    while(isdigit(t)){
        ans=ans*10+(t^48);
        t=getchar_unlocked();
    }
    return ans*f;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),t=read();
    for(int i=2;i<5e5+5;i++){
        lg2[i]=lg2[i/2]+1;
    }
    while(t--){
        int n=read(),q=read();
        bool iseast;
        long long p,now,tim;
        vector<long long>pos(n+2,-1e+18),atk(n+2,0),pre(n+2,0),suf(n+2,0);
        pos[n+1]=1e+18;
        for(int i=1;i<=n;i++){
            atk[i]=read();
        }
        for(int i=1;i<=n;i++){
            pos[i]=read();
        }
        partial_sum(atk.begin(),atk.end(),pre.begin());
        partial_sum(atk.rbegin(),atk.rend(),suf.rbegin());
        vector<long long>tmp1(n+2,-1e+18),tmp2(n+2,-1e+18);
        for(int i=1;i<=n+1;i++){
            tmp1[i]=atk[i]-pre[i-1];
        }
        for(int i=0;i<=n;i++){
            tmp2[i]=atk[i]-suf[i+1];
        }
        ST premax(tmp1),sufmax(tmp2);
        while(q--){
            now=read(),p=read(),tim=read();
            iseast=1;
            int r=lower_bound(pos.begin(),pos.end(),p)-pos.begin();
            int l=r-1,bad=0;
            while(1){
                if(iseast){
                    if(r>n){
                        break;
                    }
                    int ll=r-1,rr=n,mid;
                    while(ll!=rr){
                        mid=(ll+rr+1)>>1;
                        if(premax.query(r,mid)+pre[r-1]<=now){
                            ll=mid;
                        }
                        else{
                            rr=mid-1;
                        }
                    }
                    if(ll==r-1){
                        if(bad==1){
                            break;
                        }
                    }
                    else{
                        if(pos[ll+1]-p>tim){
                            rr=ll;
                            ll=r-1;
                            while(ll!=rr){
                                mid=(ll+rr+1)>>1;
                                if(pos[mid]-p<=tim){
                                    ll=mid;
                                }
                                else{
                                    rr=mid-1;
                                }
                            }
                            now+=pre[ll]-pre[r-1];
                            break;
                        }
                        now+=pre[ll]-pre[r-1];
                    }
                    bad=1;
                    tim-=pos[ll+1]-p;
                    p=pos[ll+1];
                    r=ll+1;
                    iseast^=1;
                    if(r>n){
                        break;
                    }
                }
                else{
                    if(l==0){
                        break;
                    }
                    int ll=1,rr=l+1,mid;
                    while(ll!=rr){
                        mid=(ll+rr)>>1;
                        if(sufmax.query(mid,l)+suf[l+1]<=now){
                            rr=mid;
                        }
                        else{
                            ll=mid+1;
                        }
                    }
                    if(ll==l+1){
                        if(bad==1){
                            break;
                        }
                    }
                    else{
                        if(p-pos[ll]>tim){
                            rr=l+1;
                            while(ll!=rr){
                                mid=(ll+rr)>>1;
                                if(p-pos[mid]<=tim){
                                    rr=mid;
                                }
                                else{
                                    ll=mid+1;
                                }
                            }
                            now+=suf[ll]-suf[l+1];
                            break;
                        }
                        now+=suf[ll]-suf[l+1];
                    }
                    bad=1;
                    tim-=p-pos[ll-1];
                    p=pos[ll-1];
                    l=ll-1;
                    iseast^=1;
                    if(l==0){
                        break;
                    }
                }
            }
            cout<<now<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
