#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int a,b,c,ans,kk;
int cnt,d[1010],in[5000010],num,iq[5000010],maxn=-1,mx[5000010];
void init(){
    in[1]=1;
    for(int i=2;i<=400000;i++){
        if(in[i]==1) continue;
        //maxn=max(maxn,i);
        for(int j=2;i*j<=400000;j++){
            in[i*j]=1;
        }
    }
    for(int i=1;i<=400000;i++){
        if(in[i]==0) iq[++num]=i;
    }
    //cout<<maxn<<'\n';
    /*for(int i=1;i<=100;i++){
        cout<<iq[i]<<" ";
    }*/
}
void cert(int x){
    int tp=1,m=x;
    //cout<<"*";
    while(x>1){
        while(x%iq[tp]==0){
            d[++cnt]=iq[tp];
            x/=iq[tp];
        }
        tp++;
        if(x<=4e5 && in[x]==0 || tp==num){
            d[++cnt]=x;
            break;
        }
    }
/*
    for(int i=1;i<=cnt;i++){
        cout<<d[i]<<" ";
    }
*/
    //cout<<'\n';
}
void dfs(int m,int lst){
    if(kk>=a || m==0) return;
    for(int i=lst+1;i+m-1<=cnt;i++){
        kk*=d[i];
        //cout<<m<<" "<<kk<<'\n';
        dfs(m-1,i);
        if(kk>=a || m==0) return;
        kk/=d[i];
        //cout<<m<<" "<<kk<<'\n';
    }
}
int t(int x){
    for(int k=1;k<=cnt;k++){
        //cout<<"#"<<kk<<"#"<<'\n';
        kk=1;
        dfs(k,0.1);
        if(kk>=a){
            break;
        }
    }
    return kk;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>C>>T;
    init();
    //cout<<num<<'\n';
    while(T--){
        cin>>a>>b;
        //cout<<'\n'<<"*";
        if(b<a) swap(a,b);
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        else if(b-a==1){
            cout<<b*a<<'\n';
            continue;
        }
        else{
            c=b-a;
            if(a>c){
                if(a%c==0){
                    cout<<a*(b/c)<<'\n';
                    continue;
                }
                int ts=a/c;
                ts++;
                cout<<(ts*c*(ts+1)*c)/c<<'\n';
                continue;
            }
            cert(c);
            int nex=t(c);
            //cout<<" "<<nex<<'\n';
            ans=(b/nex+1)*nex;
            cout<<ans<<'\n';
            cnt=0;
        }

    }
    return 0;
}
/*
0 1
999990000 1000000000

0 1
7 10


0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
