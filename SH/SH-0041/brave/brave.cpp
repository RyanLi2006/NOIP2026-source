#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
long long a[N],sum[N],x[N];
vector<int>G1[N],G2[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=n;i++){
            for(int xx:G1[i-1]){
                if(a[xx]>sum[i]-sum[xx]){
                    G1[i].push_back(xx);
                }
            }
            G1[i].push_back(i);
        }
        for(int i=n;i>=1;i--){
            for(int xx:G2[i+1]){
                if(a[xx]>sum[xx-1]-sum[i-1]){
                    G2[i].push_back(xx);
                }
            }
            G2[i].push_back(i);
        }
        for(int i=1;i<=q;i++){
            //cout<<"#"<<" "<<i<<"\n";
            long long b,y,r;
            cin>>b>>y>>r;
            int op=1;
            int nowl=n+1,nowr=0;
            int ll=1,rr=n;
            while(ll<=rr){
                int mid=(ll+rr)/2;
                if(x[mid]>=y){
                    nowr=mid;
                    rr=mid-1;
                }
                else{
                    ll=mid+1;
                }
            }
            ll=1,rr=n;
            while(ll<=rr){
                int mid=(ll+rr)/2;
                if(x[mid]<=y){
                    nowl=mid;
                    ll=mid+1;
                }
                else{
                    rr=mid-1;
                }
            }
            int nowll=(int)G1[nowl].size()-1;
            int nowrr=(int)G2[nowr].size()-1;
            int flag1=nowl,flag2=nowr;
            //cout<<"#"<<"\n";
            /*cout<<"#"<<" ";
            for(int xx:G1[nowl]){
                cout<<xx<<" ";
            }
            cout<<"\n";
            cout<<"#"<<" ";
            for(int xx:G2[nowr]){
                cout<<xx<<" ";
            }
            cout<<"\n";*/
            int prel=-1,prer=-1,tot=0;
            while(r>0){
                if(prel==nowl && prer==nowr){
                    tot++;
                }
                else{
                    tot=0;
                }
                if(tot>=2){
                    break;
                }
                prel=nowl,prer=nowr;
                //cout<<op<<" "<<b<<" "<<y<<" "<<r<<" "<<nowl<<" "<<nowr<<" "<<nowll<<" "<<nowrr<<"\n";
                if(op==1){
                    if(nowr==0 || nowr>n)    break;
                    if(nowrr==-1){
                        long long nowmax=y+r;
                        ll=1,rr=n;
                        int ans=0;
                        while(ll<=rr){
                            int mid=(ll+rr)/2;
                            if(x[mid]<=nowmax){
                                ans=mid;
                                ll=mid+1;
                            }
                            else{
                                rr=mid-1;
                            }
                        }
                        //cout<<"#"<<" "<<ans<<" "<<nowmax<<"\n";
                        b+=sum[ans]-sum[nowr-1];
                        break;
                    }
                    int flagg=0;
                    for(int j=nowrr;j>=0;j--){
                        nowrr=j;
                        if(x[G2[flag2][j]]-y<=r){
                            r-=(x[G2[flag2][j]]-y);
                            b+=sum[G2[flag2][j]-1]-sum[nowr-1];
                            nowr=G2[flag2][j];
                            y=x[G2[flag2][j]];
                            if(a[G2[flag2][j]]<=b){
                                b+=a[G2[flag2][j]];
                                nowr=G2[flag2][j]+1;
                                nowrr=j-1;
                            }
                            else{
                                op=0;
                                break;
                            }
                        }
                        else{
                            long long nowmax=y+r;
                            ll=1,rr=n;
                            int ans=0;
                            while(ll<=rr){
                                int mid=(ll+rr)/2;
                                if(x[mid]<=nowmax){
                                    ans=mid;
                                    ll=mid+1;
                                }
                                else{
                                    rr=mid-1;
                                }
                            }
                            ans=max(ans,nowr-1);
                            b+=sum[ans]-sum[nowr-1];
                            flagg=1;
                            break;
                        }
                    }
                    if(flagg)   break;
                    /*ll=nowl,rr=n;
                    int ans=0;
                    while(ll<=rr){
                        int mid=(ll+rr)/2;

                    }*/
                }
                else{
                    if(nowl==n+1 || nowl<=0)    break;
                    if(nowll==-1){
                        long long nowmin=y-r;
                        ll=1,rr=n;
                        int ans=0;
                        while(ll<=rr){
                            int mid=(ll+rr)/2;
                            if(x[mid]>=nowmin){
                                ans=mid;
                                rr=mid-1;
                            }
                            else{
                                ll=mid+1;
                            }
                        }
                        b+=sum[nowl]-sum[ans-1];
                        break;
                    }
                    int flagg=0;
                    for(int j=nowll;j>=0;j--){
                        nowll=j;
                        if(y-x[G1[flag1][j]]<=r){
                            r-=(y-x[G1[flag1][j]]);
                            b+=sum[nowl]-sum[G1[flag1][j]];
                            nowl=G1[flag1][j];
                            y=x[G1[flag1][j]];
                            if(a[G1[flag1][j]]<=b){
                                b+=a[G1[flag1][j]];
                                nowl=G1[flag1][j]-1;
                                nowll=j-1;
                            }
                            else{
                                op=1;
                                break;
                            }
                        }
                        else{
                            long long nowmin=y-r;
                            ll=1,rr=n;
                            int ans=0;
                            while(ll<=rr){
                                int mid=(ll+rr)/2;
                                if(x[mid]>=nowmin){
                                    ans=mid;
                                    rr=mid-1;
                                }
                                else{
                                    ll=mid+1;
                                }
                            }
                            ans=min(ans,nowl+1);
                            //cout<<"#"<<" "<<nowl<<" "<<ans<<"\n";
                            b+=sum[nowl]-sum[ans-1];
                            flagg=1;
                            break;
                        }
                    }
                    if(flagg)   break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
        for(int i=1;i<=n;i++){
            G1[i].clear();
            G2[i].clear();
        }
    }
    return 0;
}