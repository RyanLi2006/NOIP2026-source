#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500086],x[500086],b,y,r;
bool vis[500086];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0);
    ios::sync_with_stdio(0);
    scanf("%lld%lld",&c,&t);
    for(int i=1;i<=t;i++){
        scanf("%lld%lld",&n,&q);
        for(int j=1;j<=n;j++)
            scanf("%lld",&a[j]);
        for(int j=1;j<=n;j++)
            scanf("%lld",&x[j]);
        for(int j=1;j<=q;j++){
            scanf("%lld%lld%lld",&b,&y,&r);
            fill(vis,vis+n+1,0);
            long long pos=y,k=1,add=1,cnt=0,fail2cnt=0;
            long long left=0,right=n+1,mid;
            while(left<right-1){
                mid=ceil((left+right)/2.00);
                if(x[mid]>y)
                    right=mid;
                else
                    left=mid;
                //cout<<l<<" "<<r<<" "<<mid<<endl;
            }
            k=ceil((left+right)/2.00);
            //cout<<"initialized at "<<k<<endl;
            while(cnt<=r){
                if(fail2cnt>=2) break;
                if(add>0)
                    while((vis[k]==1 || x[k]<=pos)&&k<=n) k++;
                else
                    while((vis[k]==1 || x[k]>=pos)&&k>0) k--;
                if(k>n || k<=0) break;
                cnt+=abs(x[k]-pos);
                if(cnt>r) break;
                pos=x[k];
                //cout<<"Warrior arrived at "<<pos<<" of the "<<k<<" mod taking "<<cnt<<" time ";
                if(a[k]<=b){
                    b+=a[k],fail2cnt=0,vis[k]=1;
                    //cout<<"and defeated the mob, current B "<<b<<endl;
                }
                else{
                    add=-add,fail2cnt++;
                    //cout<<"and was defeated by the mob, turning back"<<endl;
                }
            }
            printf("%lld",b);
            if(j!=q) printf(" ");
        }
        printf("\n");
    }
    return 0;
}