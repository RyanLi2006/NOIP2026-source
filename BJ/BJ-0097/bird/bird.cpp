#include<iostream>
#include<unordered_set>
using namespace std;
const long long mod=1e9+7;
long long q[1005];
//int dp[505][250005];
struct node{
    int l,r,x;
}b[20];
int a[5005];
int c[5005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        int n;
        long long p;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        q[0]=1;
        for(int i=1;i<=1000;i++){
            q[i]=q[i-1]*p;
            q[i]%=mod;
        }
        if(n==1){
            if(a[1]==1){
                cout<<p<<'\n';
            }
            else{
                long long ans=p+q[a[1]];
                ans%=mod;
                cout<<ans<<'\n';
            }
        }
        if(n==2){
            b[1]={1,1,1};
            b[2]={1,2,1};
            b[3]={1,2,2};
            b[4]={2,2,2};
            int tar=16;
            unordered_set<int> s;
            long long ans=0;
            for(int i=0;i<tar;i++){
                c[1]=a[1],c[2]=a[2];
                for(int j=0;j<4;j++){
                    if(((i>>j)&1)==1){
                        c[b[j+1].l]=b[j+1].x;
                        c[b[j+1].r]=b[j+1].x;
                    }
                }
                int d=c[1]*101+c[2];
                int sum=c[1]+c[2];
                if(!s.count(d)){
                    s.insert(d);
                    ans+=q[sum];
                    ans%=mod;
                }
            }
            cout<<ans<<'\n';
        }
        if(n==3){
            b[1]={1,1,1};
            b[2]={1,2,1};
            b[3]={1,3,1};
            b[4]={1,2,2};
            b[5]={2,2,2};
            b[6]={2,3,2};
            b[7]={1,3,2};
            b[8]={1,3,3};
            b[9]={2,3,3};
            b[10]={3,3,3};
            int tar=1024;
            unordered_set<int> s;
            long long ans=0;
            for(int i=0;i<tar;i++){
                c[1]=a[1],c[2]=a[2],c[3]=a[3];
                for(int j=0;j<10;j++){
                    if(((i>>j)&1)==1){
                        for(int k=b[j+1].l;k<=b[j+1].r;k++){
                            c[k]=b[j+1].x;
                        }
                    }
                }
                int d=c[1]*101*101+c[2]*101+c[3];
                int sum=c[1]+c[2]+c[3];
                if(!s.count(d)){
                    s.insert(d);
                    ans+=q[sum];
                    ans%=mod;
                    cout<<c[1]<<' '<<c[2]<<' '<<c[3]<<'\n';
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
//Arsenal will beat Manchester City at the Emirates Stadium.
//Arsenal was and still is my first love.
//North London forever.
//Whatever the weather
//These streets are our own.
//And my heart will leave you never.
//My blood will forever
//Run through the stone.
