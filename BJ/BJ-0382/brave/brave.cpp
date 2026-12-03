#include<bits/stdc++.h>
using namespace std;
int n,q,d;//1+0-
long long r,tt,aa[500010];
pair<int,long long> mp[500010];
long long step,nextx,ll,rr;
int read(){
    int x=0,f=1;
    char c=getchar();
    while(c==' '){
        c=getchar();
    }
    if(c=='-'){
        f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x*=10;
        x+=c^48;
        c=getchar();
    }
    return x*f;
}
long long readll(){
    long long x=0;
    int f=1;
    char c=getchar();
    while(c==' '){
        c=getchar();
    }
    if(c=='-'){
        f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x*=10;
        x+=c^48;
        c=getchar();
    }
    return x;
}
void build(){
    n=read();
    q=read();
    for(int i=1;i<=n;i++){
        aa[i]=readll();
    }
    for(int i=1;i<=n;i++){
        int x=read();
        mp[i]={x,aa[i]};
    }
    sort(mp+1,mp+1+n);
    return;
}
void check(long long x){
    ll=0,rr=n+1;
    int L=1,R=n,mid;
    while(L<=R){
        mid=L+R>>1;
        if(mp[mid].first>x){
            rr=mid;
            R=mid-1;
        }else{
            ll=mid;
            L=mid+1;
        }
    }
    return;
}
void newturn(){
    d=1;
    r=readll();
    step=readll();
    tt=read();
    check(step);
    return;
}
long long far(long long x,long long y){
    return abs(x-y);
}
long long next(){
    if(d==0){
        return mp[ll].first;
    }else{
        return mp[rr].first;
    }
}
void turn(){
    //cout<<"lose\n";
    if(d==0) d=1;
    else d=0;
    return;
}
long long A(long long x){
    if(mp[ll].first==x) return mp[ll].second;
    else return mp[rr].second;
}
void win(){
    //cout<<"win\n";
    if(d==0) {
        //cout<<r<<"->";
        r+=A(step);
        //cout<<r<<"\n";
        ll--;
    }else{
        //cout<<r<<"->";
        r+=A(step);
        //cout<<r<<"\n";
        rr++;
    }
    return;
}
bool endless(){
    return (d==0&&ll<1)||(d==1&&rr>n);
}
void solve (){
    build();
    while(q--){
        newturn();
        //cout<<ll<<" "<<rr<<" "<<r<<"\n";
        while(tt){
            if(endless()) break;
            nextx=next();
            tt-=far(step,nextx);
            if(tt<0) break;
            step=nextx;
            //cout<<tt<<" atk with "<<step<<"\n";
            if(A(step)>r){
                turn();
                if(endless()||A(next())>r) break;
            }else{
                win();
            }
        }
        //cout<<ll<<" "<<rr<<" "<<step<<"\n";
        printf("%lld ",r);
    }
    printf("\n");
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
