#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,b,y,r,a[514114],x[514114],mxa,t1,pl,ll,l1,rr,md,s[514114],fl,rp,tp,rv,t[514114],lc[514114][20],rc[514114][20];
long long bs(long long ix){
    ll=1,rr=n,tp=0;
    while(ll<=rr){
        md=ll+rr>>1;
        if(x[md]>ix)tp=md,rr=md-1;
        else ll=md+1;
    }return tp;
}long long mxlc(long long l2,long long r2){
    l1=log2(r2-l2+1);
    return max(lc[l2][l1],lc[r2+1-(1<<l1)][l1]);
}long long mxrc(long long l2,long long r2){
    l1=log2(r2-l2+1);
    return max(rc[l2][l1],rc[r2+1-(1<<l1)][l1]);
}long long bslc(long long st,long long ix){
    ll=st,rr=n,tp=0;
    while(ll<=rr){
        md=ll+rr>>1;
        if(mxlc(st,md)<=ix)ll=md+1;
        else rr=md-1,tp=md;
    }return tp;
}long long bsrc(long long st,long long ix){
    ll=1,rr=st,tp=0;
    while(ll<=rr){
        md=ll+rr>>1;
        if(mxrc(md,st)<=ix)rr=md-1;
        else ll=md+1,tp=md;
    }return tp;
}int main(){
freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q,fl=0,x[n+1]=3e18;
        for(int i=1;i<=n;i++)s[i]=t[i]=0;
        for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)cin>>x[i],t[i]=s[n]-s[i];
        for(int i=1;i<=n;i++)lc[i][0]=a[i]-s[i-1],rc[i][0]=a[i]-t[i];
  //      for(int i=1;i<=n;i++)cout<<lc[i][0]<<" "<<rc[i][0]<<"\n";
        for(int i=1;i<=19;i++)for(int j=1;j+(1<<(i-1))<=n;j++)lc[j][i]=max(lc[j][i-1],lc[j+(1<<(i-1))][i-1]),rc[j][i]=max(rc[j][i-1],rc[j+(1<<(i-1))][i-1]);
        while(q--){
            cin>>b>>y>>r;
            rp=bs(y),pl=rp;
            if(y>x[n]){cout<<b<<" ";continue;}
            if(r<x[pl]-y){cout<<b<<" ";continue;}r-=x[pl]-y,y=x[pl];
            pl--;
    //        cout<<pl<<"t\n";
            while(r>0){
                rv=0;
              //  cout<<pl<<" "<<rp<<"\n";
                if(a[rp]>b)rv++;
                else{
                    t1=bslc(rp,b-s[rp-1]),t1=(t1?t1:n+1);
                    if(r<x[t1]-y){y+=r,b+=s[bs(y)-1]-s[rp-1];break;}
      //              cout<<"t"<<t1<<" ";
                    if(t1>n){b+=t[rp];break;}
                    r-=x[t1]-y,b+=s[t1-1]-s[rp-1],y=x[t1],rp=t1;
                }if(r<x[rp]-x[pl])break;
                r-=x[rp]-x[pl],y=x[pl];
                if(a[pl]>b)rv++;
                else{
                    t1=bsrc(pl,b-t[pl+1]);
          //          cout<<t1<<"t ";
                    if(r<y-x[t1]){y-=r,t1=bs(y),b+=s[pl]-s[x[t1-1]-y?t1-1:t1-2];break;}
                    if(!t1){b+=s[pl];break;}
                    r-=y-x[t1],b+=s[rp]-s[t1],y=x[t1],pl=t1;
                }if(rv>1||r<x[rp]-x[pl])break;
                r-=x[rp]-x[pl],y=x[rp];
            }cout<<b<<" ";
        }cout<<"\n";
    }return 0;
}
