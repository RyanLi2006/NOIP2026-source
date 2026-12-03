#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,sum[500500],sss[500500];
struct fym{
    long long a1,x;
}a[500050];
void solve(){
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i].a1;
    for(int i=1;i<=n;i++) sss[i]=max(sss[i-1],a[i].a1-sum[i-1]);
    for(int i=1;i<=q;i++){
        scanf("%lld%lld%lld",&b,&y,&r);
        long long head1=0; long long tail1=n; long long ans1=0;
        while(head1<=tail1){
            long long mid=(head1+tail1)/2;
            if(r>=a[mid].x-y){
                ans1=mid; head1=mid+1;
            }
            else tail1=mid-1;
        }
        head1=0; tail1=n; long long ans2=0;
        while(head1<=tail1){
            long long mid=(head1+tail1)/2;
            if(b>=sss[mid]){
                ans2=mid; head1=mid+1;
            }
            else tail1=mid-1;
        }
        long long ans3=min(ans1,ans2);
        b=b+sum[ans3];
        printf("%lld",b);
        if(i!=q) putchar(' ');
    }
    putchar('\n');
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
       scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i].a1);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i].x);
        if(c>=15&&c<=17){
            solve(); continue;
        }
        for(int i=1;i<=q;i++){
            scanf("%lld%lld%lld",&b,&y,&r);
            a[0].x=-1e17;
            long long head1=0; long long tail1=n; long long ans1=0;
            while(head1<=tail1){
                long long mid=(head1+tail1)/2;
                if(y>a[mid].x){
                    ans1=mid; head1=mid+1;
                }
                else tail1=mid-1;
            }
            long long left=ans1; long long right=ans1+1; int flag=1;
            while(r>0){
                if(flag==1){
                    if(right==n+1) break;
                    if(a[right].x-y>r) break;
                    r-=a[right].x-y; y=a[right].x;
                    if(a[right].a1>b) flag=0;
                    else{
                        b+=a[right].a1; right++;
                    }
                }
                else{
                    if(left==0) break;
                    if(y-a[left].x>r) break;
                    r-=y-a[left].x; y=a[left].x;
                    if(a[left].a1>b) flag=1;
                    else{
                        b+=a[left].a1; left--;
                    }
                }
                if(right!=n+1&&left!=0)
                    if(b<a[left].a1&&b<a[right].a1) break;
            }
            printf("%lld",b);
            if(i!=q) putchar(' ');
        }

    }
    return 0;
}
