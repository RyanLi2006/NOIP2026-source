#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,q;
int al[200005],xl[200005]; // 攻击，坐标
int ne[200005],bk[200005];
int qz[200005],cf[200005],dd[200005];

void slv2(){
    int b,y,r; // 攻击，坐标，时间
    int v,x;
    int flag;
    while(q--){
        cin>>b>>y>>r;
        for(int i=1;i<=n;i++){
            ne[i] = i+1;
            bk[i] = i-1;
        }
        v = 1;
        flag = 2;
        x = upper_bound(xl+1,xl+n+1,y)-xl;
        r -= xl[x]-y;
        while(r>=0 && 0<x && x<=n){
            if(b>=al[x]){
                b += al[x];
                if(al[x])
                    flag = 2;
                ne[bk[x]] = ne[x];
                bk[ne[x]] = bk[x];
            }
            else{
                v = -v;
                flag--;
                if(!flag){
                    break;
                }
            }
            if(v==1){
                r -= xl[ne[x]]-xl[x];
                x = ne[x];
            }
            else{
                r -= xl[x]-xl[bk[x]];
                x = bk[x];
            }
        }
        cout<<b<<' ';
    }
    cout<<endl;
}

void slvB(){
    int b,y,r; // 攻击，坐标，时间
    int v,x;
    int flag;
    for(int i=1;i<=n;i++)
        qz[i] = al[i]+qz[i-1];
    while(q--){
        cin>>b>>y>>r;
        for(int i=1;i<=n;i++){
            ne[i] = i+1;
            bk[i] = i-1;
        }
        v = 1;
        flag = 2;
        x = upper_bound(xl+1,xl+n+1,y)-xl;
        r -= xl[x]-y;
        while(r>=0 && 0<x && x<=n){
            if(b>=al[x]){
                b += al[x];
                if(al[x])
                    flag = 2;
                ne[bk[x]] = ne[x];
                bk[ne[x]] = bk[x];
            }
            else{
                v = -v;
                flag--;
                if(!flag){
                    break;
                }
            }
            if(b>=30){
                if(v==1){
                    b += qz[n]-qz[x];
                }
                else{
                    b += qz[x-1]-qz[0];
                }
                break;
            }
            if(v==1){
                r -= xl[ne[x]]-xl[x];
                x = ne[x];
            }
            else{
                r -= xl[x]-xl[bk[x]];
                x = bk[x];
            }
        }
        cout<<b<<' ';
        continue;
    }
    cout<<endl;
}

void slvC(){
    int b,y,r; // 攻击，坐标，时间
    int x;
    int idx = 0;
    int ld,rd,mid;
    for(int i=1;i<=n;i++){
        cf[i] = al[i]-al[i-1];
        qz[i] = al[i]+qz[i-1];
    }
    dd[++idx] = 1;
    for(int i=1;i<=n;i++){
        if(cf[i] > cf[dd[idx]]){
            dd[++idx] = i;
        }
    }
    dd[idx+1]=n+1;
    while(q--){
        cin>>b>>y>>r;
        x = 0;
        ld=1, rd=idx;
        while(ld<=rd){
            mid = (ld+rd)>>1;
            if(cf[dd[mid]]>b){
                rd = mid-1;
            }
            else{
                ld = mid+1;
            }
        }
        x = dd[ld]-1;
        ld=1, rd=n;
        while(ld<=rd){
            mid = (ld+rd)>>1;
            if(xl[mid]-y > r){
                rd = mid-1;
            }
            else{
                ld = mid+1;
            }
        }
        // 最后坐标=min(x,rd)
        x = min(x,rd);
        cout<<qz[x]+b<<' ';
        continue;
    }
    cout<<endl;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>al[i];
        for(int i=1;i<=n;i++)
            cin>>xl[i];
        if(C<=9&&C!=3)
            slv2();
        if((10<=C&&C<=12) || C==3)
            slvB();
        if(15<=C&&C<=17)
            slvC();
    }
    return 0;
}
