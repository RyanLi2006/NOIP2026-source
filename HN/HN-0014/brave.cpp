#include <bits/stdc++.h>
using namespace std;
#define int long long
int wei[600006],lg[600006],a[600006],sum[600006],st[600006][21];
int get(int l,int r){
    return max(st[l][lg[r-l+1]],st[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=0;i<=20;i++){
            for(int j=0;j<=n+1;j++){
                st[j][i]=0;
            }
        }
        for(int j=0;j<=n+1;j++){
            wei[j]=lg[j]=a[j]=0;
            sum[j]=0;
        }
        lg[0]=-1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
            st[i][0]=a[i];
            lg[i]=lg[i/2]+1;
        }
        for(int i=1;i<=20;i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
            }
        }
        vector<int> lsh;
        for(int i=1;i<=n;i++){
            cin>>wei[i];
            lsh.push_back(wei[i]);
        }

        while(q--){
            int W,weiz,tim;
            cin>>W>>weiz>>tim;
            int lshw=upper_bound(lsh.begin(),lsh.end(),weiz)-lsh.begin();
            int L=lshw,R=lshw+1,opt=1;
            while(tim>0){
                if(opt==1){
                    if(R>n){
                        break;
                    }
                    if(L>=1){
                        if(W<a[L] && W<a[R]){
                            break;
                        }
                    }
                    int l=R,r=n,ans=-1;
                    while(l<=r){
                        int mid=(l+r)/2;
                        if(wei[mid]-weiz>tim || get(R,mid)>W){
                            r=mid-1;
                        }else{
                            ans=mid;
                            l=mid+1;
                        }
                    }
                    if(ans==-1){
                        tim-=wei[R]-weiz;
                        weiz=wei[R];
                        opt*=-1;
                    }else{
                        tim-=wei[ans]-weiz;
                        W+=sum[ans]-sum[R-1];
                        R=ans+1;
                        weiz=wei[ans];
                    }
                }else{
                    if(L<1){
                        break;
                    }
                    if(R<=n){
                        if(W<a[L] && W<a[R]){
                            break;
                        }
                    }
                    int l=1,r=L,ans=-1;
                    while(l<=r){
                        int mid=(l+r)/2;
                        if(weiz-wei[mid]>tim || get(mid,L)>W){
                            l=mid+1;
                        }else{
                            ans=mid;
                            r=mid-1;
                        }
                    }
                    if(ans==-1){
                        tim-=weiz-wei[L];
                        weiz=wei[L];
                        opt*=-1;
                    }else{
                        tim-=weiz-wei[ans];
                        W+=sum[L]-sum[ans-1];
                        L=ans-1;
                        weiz=wei[ans];
                    }
                }
            }
            cout<<W<<' ';
        }
        cout<<'\n';
    }
    return 0;
}