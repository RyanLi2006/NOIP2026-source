#include<bits/stdc++.h>
using namespace std;
#define int long long

int a[1145140],x[1145140];
long long sum[1145140];

vector<long long> nxt[1145140],pre[1145140];
vector<long long> nxtval[1145140],preval[1145140];
    int n,q;

int getnxt(int now){
    if(now>x[n])return n+1;
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)/2;
        if(x[mid]<now)l=mid+1;
        else r=mid;
    }
    return l;
}

void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    sum[0]=0;for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
    //get nxt;
    for(int i=n;i>0;i--){
        nxt[i].push_back(i);
        long long now=i;
        for(int j=0;j<nxt[i+1].size();j++){
            if(a[nxt[i+1][j]]>sum[nxt[i+1][j]-1]-sum[i-1]){
                //确实是
                nxt[i].push_back(nxt[i+1][j]);
                nxtval[i].push_back(sum[nxt[i+1][j]-1]-sum[now-1]);
                now=nxt[i+1][j];
            }
        }
        nxtval[i].push_back(sum[n]-sum[now-1]);
    }
    //get pre;
    for(int i=1;i<=n;i++){
        pre[i].push_back(i);
        long long now=i;
        for(int j=0;j<pre[i-1].size();j++){
            if(a[pre[i-1][j]]>sum[i]-sum[pre[i-1][j]]){
                //确实是
                pre[i].push_back(pre[i-1][j]);
                preval[i].push_back(sum[now]-sum[pre[i-1][j]]);
                now=pre[i-1][j];
            }
        }
        preval[i].push_back(sum[now]);
    }
/*
    for(int i=1;i<=n;i++){
        printf("nxt %lld:",i);
        for(int j=0;j<nxt[i].size();j++)printf("%lld(%lld) ",nxt[i][j],nxtval[i][j]);
        cout<<endl;
    }
    for(int i=1;i<=n;i++){
        printf("pre %lld:",i);
        for(int j=0;j<pre[i].size();j++)printf("%lld(%lld) ",pre[i][j],preval[i][j]);
        cout<<endl;
    }*/

    while(q--){
        int b,y,r;
        cin>>b>>y>>r;int realb=b;   
        int now=getnxt(y);
        if(now>n){cout<<b<<' ';continue;}
       // cout<<now<<endl;
        int lpos=0,rpos=0;
        int to=1;
        long long alllpos=y,allrpos=y;
        bool notl=0,notr=0;
        while(!(notl&&notr))
            if(to==1){
             //   printf("right:%lld %lld %lld(%lld %lld)\n",b,y,r,lpos,rpos);
                if(rpos>=nxt[now].size()){allrpos=max(allrpos,y+r);break;}
                int ti=x[nxt[now][rpos]]-y;
                if(r<ti){
                    y+=r;
                    allrpos=max(y,allrpos);
                    break;
                }r-=ti;
                if(b<a[nxt[now][rpos]]){
                    y=x[nxt[now][rpos]];
                    allrpos=max(x[nxt[now][rpos]]-1,allrpos);
                    to=-1;notr=1;
                }else{
                   // cout<<"go!"<<endl;
                    b+=nxtval[now][rpos];
                    y=x[nxt[now][rpos]];
                    rpos++;notl=notr=0;
                }
            }else{
              //  printf("left:%lld %lld %lld(%lld %lld)\n",b,y,r,lpos,rpos);
                if(lpos>=pre[now-1].size()){alllpos=min(alllpos,y-r);break;}
                int ti=y-x[pre[now-1][lpos]];
                if(r<ti){
                    y-=r;
                    alllpos=min(y,alllpos);
                    break;
                }r-=ti;
                if(b<a[pre[now-1][lpos]]){
                    y=x[pre[now-1][lpos]];
                    alllpos=min(x[pre[now-1][lpos]]+1,alllpos);
                    to=1;notl=1;
                }else{
                    b+=preval[now-1][lpos];
                    y=x[pre[now-1][lpos]];
                    lpos++;notl=notr=0;
                }
            }

  //     cout<<alllpos<<' '<<allrpos<<endl;
        int ll=getnxt(alllpos),rr=getnxt(allrpos+1);
        cout<<sum[rr-1]-sum[ll-1]+realb<<' ';
    }
    for(int i=1;i<=n;i++)pre[i].clear(),nxt[i].clear(),preval[i].clear(),nxtval[i].clear();
    cout<<'\n';
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    
    ios::sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    while(t--)work();
}