#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500010],pos[500010],s[500010];
bool flag=0,flag2=0;
int erfen(int x,int u){
    int ans=u+1,l=1,r=u;
    while(l<=r){
        int mid=(l+r)>>1;
        //cout<<pos[mid]<<" "<<x<<endl;
        if(pos[mid]>x){
            ans=mid;
            r=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    cout<<ans<<endl;
    return ans;
}
int erfen2(int x,int n,int p){
    int ans=n,l=p,r=n;
    while(l<=r){
        int mid=(l+r)>>1;
        //cout<<mid<<" erfen2 "<<pos[mid]<<" "<<pos[p]<<" "<<x<<"\n";
        if(pos[mid]-pos[p]<=x){
            flag=1;
            ans=mid;
            l=mid+1;
        }
        else{
            r=mid-1;
        }
    }
    return ans;
}
int erfen3(int x,int n,int p){
    int ans=n,l=n,r=p-1;
    while(l<=r){
        int mid=(l+r)>>1;
        //cout<<l<<" erfen3 "<<r<<"\n";
        //cout<<mid<<" erfen3 "<<pos[mid]<<" "<<pos[p]<<" "<<x<<"\n";
        if(pos[p]-pos[mid]<=x){
            ans=mid;
            r=mid-1;
            flag2=1;
        }
        else{
            l=mid+1;
        }
    }
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>pos[i];
        }
        for(int i=1;i<=q;i++){
            flag=0,flag2=0;
            int b,y,r;
            cin>>b>>y>>r;
            int p=erfen(y,n);
            if(p==n+1){
                //cout<<b<<"\n";
                continue;
            }
            //cout<<"a\n";
            int rpos=n,lpos=1,cnt=0;
            for(int j=p;j<=n;j++){
                int now=s[j-1]-s[p-1]+b;
                cnt=now;
                if(now<a[j]){
                    //cout<<now<<" die1 "<<j-1<<endl;
                    cnt=now;
                    rpos=j-1;
                    break;
                }
            }
            //cout<<"b\n";
            int ncnt=cnt;
            for(int j=p-1;j>=1;j--){
                int now=s[p-1]-s[j]+ncnt;
                ncnt=now;
                if(now<a[j]){
                    //cout<<now<<" die2 "<<j+1<<endl;
                    ncnt=now;
                    lpos=j+1;
                    break;
                }
            }
            //cout<<"c\n";
            int ans=b;
            //cout<<lpos<<" "<<rpos<<endl;
            int lst=erfen2(r,rpos,p);
            if(lst==n){
                if(flag) cout<<s[n]-s[p-1]+b<<" ";
                else cout<<b<<" ";
            }
            else{
                if(p==1){
                    //cout<<lst<<" "<<s[lst]<<"\n";
                    cout<<s[lst]-s[p-1]<<" ";
                    continue;
                }
                int te=pos[lst]-y;
                if(lst==p-1) te=r;
                //cout<<"lst="<<lst<<endl;
                int nlst=erfen3(te,lpos,p);
                //cout<<te<<" "<<nlst<<"\n";
                //cout<<flag<<" "<<flag2<<endl;
                if(!flag&&!flag2){
                    cout<<b<<" ";
                }
                else if(flag2){
                    cout<<s[p-1]-s[nlst-1]+b<<" ";
                }
                else if(flag2&&flag) cout<<s[lst]-s[nlst-1]+b<<" ";
                else cout<<s[lst]-s[p]+b<<" ";
            }
            //cout<<"d\n";
        }
        cout<<"\n";
    }
    return 0;
}
