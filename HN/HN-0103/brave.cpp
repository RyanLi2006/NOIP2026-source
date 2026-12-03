#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500010],x[500010],sum[500010],A[500010],B[500010];
int st1[20][500010],st2[20][500010];
int ask1(int l,int r){
    int k=__lg(r-l+1);
    return max(st1[k][l],st1[k][r-(1<<k)+1]);
}
int ask2(int l,int r){
    int k=__lg(r-l+1);
    return max(st2[k][l],st2[k][r-(1<<k)+1]);
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int id,T;
    cin>>id>>T;
    int idd=0;
    while(T--){
        idd++;
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=n;i++){
            A[i]=a[i]-sum[i-1];
            st1[0][i]=A[i];
            B[i]=a[i]+sum[i];
            st2[0][i]=B[i];
        }
        for(int i=1;i<=19;i++){
            for(int j=1;j<=n-(1<<i)+1;j++){
                st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
                st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
            }
        }
        x[n+1]=x[n];
        x[0]=x[1];
        sum[n+1]=sum[n];
        while(q--){
            int chu,y,r;
            cin>>chu>>y>>r;
            int pos=lower_bound(x+1,x+n+1,y)-x;
            int nw=pos-1,tt=0,fl=1,lst=y,minn=pos,maxn=pos-1;
            bool chuu=1;
            while(1){
                if(fl){
                    // int xx=n+1;
                    // for(int i=pos;i<=n;i++){
                    //     if(A[i]>chu-sum[nw]){
                    //         xx=i;
                    //         break;
                    //     }
                    // }
                    int ll=pos,rr=n,xx=n+1;
                    while(ll<=rr){
                        int mid=(ll+rr)>>1;
                        if(ask1(pos,mid)>chu-sum[nw]){
                            xx=mid;
                            rr=mid-1;
                        }
                        else ll=mid+1;
                    }
                    if(tt+x[xx]-lst>r){
                        int er=upper_bound(x+1,x+n+1,r-tt+lst)-x-1;
                        // if(er<pos){
                        //     break;
                        // }
                        maxn=max(maxn,er);
                        break;
                    }
                    tt+=x[xx]-lst;
                    // maxn=max(maxn,xx-1);
                    if(xx-1<=maxn&&!chuu){
                        break;
                    }
                    chuu=0;
                    maxn=xx-1;
                    fl^=1;
                    lst=x[xx];
                    nw=xx;
                    if(xx==n+1)break;
                }
                else{
                    // int xx=0;
                    // for(int i=pos-1;i>=1;i--){
                    //     if(B[i]>chu+sum[nw-1]){
                    //         xx=i;
                    //         break;
                    //     }
                    // }
                    int ll=1,rr=pos-1,xx=0;
                    while(ll<=rr){
                        int mid=(ll+rr)>>1;
                        if(ask2(mid,pos-1)>chu+sum[nw-1]){
                            xx=mid;
                            ll=mid+1;
                        }
                        else rr=mid-1;
                    }
                    if(tt+lst-x[xx]>r){
                        int er=lower_bound(x+1,x+n+1,-r+tt+lst)-x;
                        // if(er<pos){
                        //     break;
                        // }
                        minn=min(minn,er);
                        break;
                    }
                    tt+=lst-x[xx];
                    // minn=min(minn,xx+1);
                    if(xx+1>=minn)break;
                    chuu=0;
                    minn=xx+1;
                    fl^=1;
                    lst=x[xx];
                    nw=xx;
                    if(xx==0)break;
                }
            }
            cout<<chu+sum[maxn]-sum[minn-1];
            if(q)cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*
0 1
6 1
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 3
*/