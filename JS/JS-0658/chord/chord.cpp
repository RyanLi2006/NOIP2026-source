#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,pri[25],po[25],cnt,minn;
long long gcd(long long a,long long b) {
    if (b==0) return a;
    return gcd(b,a%b);
}
long long calc(long long gap) {
    long long l=1,r=1000000000,ans=-1;
    while (l<=r) {
        int mid=l+r>>1;
        if (a*(mid+gap)<=b*mid) {
            ans=mid;
            r=mid-1;
        }
        else l=mid+1;
    }
    if (ans==-1) return 0x3f3f3f3f3f3f3f3f;
    long long del=(b*ans-a*(ans+gap))/gap;
    return (a+del)*(b+del)/gcd(a+del,b+del);
}
void dfs(int now,long long sum) {
    if (now==cnt+1) {
        minn=min(minn,calc(sum));
        return;
    }
    dfs(now+1,sum);
    for (int i=1;i<=po[now];i++) {
        sum*=pri[now];
        dfs(now+1,sum);
    }
}
void divide(long long x) {
    cnt=0;
    for (int i=2;i<=x/i;i++) {
        if (x%i==0) {
            cnt++;
            pri[cnt]=i;
            po[cnt]=0;
            while (x%i==0) {
                po[cnt]++;
                x/=i;
            }
        }
    }
    if (x>1) {
        cnt++;
        pri[cnt]=x;
        po[cnt]=1;
    }
    dfs(1,1);
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--) {
        scanf("%lld%lld",&a,&b);
        if (a>b) swap(a,b);
        if (b%a==0) {
            printf("%lld\n",b);
            continue;
        }
        minn=a*b/gcd(b,a);
        divide(b-a);
        printf("%lld\n",minn);
    }
    return 0;
}
