// #include<bits/stdc++.h>
// using namespace std;
// int prime[10010],p[10010];
// void solve(int n=10000){
//     for(int i=2;i<=n;i++)
//         if(!p[i]){
//             prime[++prime[0]]=i;
//             for(int j=i*i;j<=n;j++)
//                 p[j]=1;
//         }
//     return;
// }
// inline long long lcm(long long x,long long y){
//     if(x>y)
//         swap(x,y);
//     return x/__gcd(x,y)*y;
// }
// int main(){
//     // freopen("chord.in","r",stdin);
//     // freopen("chord.out","w",stdout);
//     solve();
//     int c,t;
//     //scanf("%d%d",&c,&t);
//     for(int i=1;i<=10000;i++){
//         for(int j=1;j<=prime[0];j++)
//             if(__gcd(i,i+prime[j])!=1){
//                 long long mi=lcm(i,i+prime[j]);
//                 for(int x=1;x<=10000;x++)
//                     mi=min(mi,lcm(i+x,i+prime[j]+x));
//                 if(i==3&&i+prime[j]==8){
//                     cout<<"fdhdsoigjdsdg"<<mi<<'\n';
//                 }
//                 if(mi!=lcm(i,i+prime[j])){
//                     puts("NO");
//                     return 0;
//                 }
//                 //printf("a:%d,b:%d,a*b:%d,gcd(a,b):%d,lcm(a,b)=%d\n",i,i+prime[j],i*(i+prime[j]),__gcd(i,i+prime[j]),i/__gcd(i,i+prime[j])*(i+prime[j]));
//             }
//     }
//     puts("YES");
//     return 0;
// }
//输出NO，说明x+任意prime与x互质
#include<bits/stdc++.h>
using namespace std;
int prime[100010],zhishu[100010],dig[100010];
void dfs(int step,int x){
    if(step>prime[0]){
        dig[++dig[0]]=x;
        return;
    }
    for(int i=0;i<=zhishu[step];i++)
        dfs(step+1,x*(i==0?1:pow(prime[step],i)));
    return;
}
void solve(int x){
    if(x==0)
        return;
    for(int i=2;i*i<=x;i++){
        int sum=0;
        while(x%i==0){
            sum++;
            x/=i;
            prime[++prime[0]]=i;
        }
        if(sum)
            zhishu[++zhishu[0]]=sum;
    }
    if(x!=1){
        prime[++prime[0]]=x;
        zhishu[++zhishu[0]]=1;
    }
    //cerr<<"jisaof";
    dfs(1,1);
    return;
}
int main(){
#ifndef _DEBUG
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
#endif
    int c,t;
    scanf("%d%d",&c,&t);
    if(c<=9){
        for(int i=1;i<=t;i++){
            long long a,b,mi=0x3f3f3f3f3f3f3f3f;
            scanf("%lld%lld",&a,&b);
            for(long long x=0;x<=llabs(a-b);x++)
                mi=min(mi,(a+x)/__gcd(a+x,b+x)*(b+x));
            printf("%lld\n",mi);
        }
    }
    else if((10<=c&&c<=12)){
        for(int i=1;i<=t;i++){
            long long a,b;
            scanf("%lld%lld",&a,&b);
            printf("%lld\n",a*b);
        }
    }
    else if(13<=c&&c<=15){
        for(int i=1;i<=t;i++){
            long long a,b,mi=0x3f3f3f3f3f3f3f3f;
            scanf("%lld%lld",&a,&b);
            if(a<b)
                swap(a,b);
            if(b>a-b){
                printf("%lld\n",a*b);
                continue;
            }
            prime[0]=zhishu[0]=dig[0]=0;
            solve(a-b);
            for(int j=1;j<=dig[0];j++){
                long long MOD=dig[j];
                if(MOD>=b)
                    if(MOD==0ll||(a-b)%MOD==0ll)
                        if(mi>(MOD*MOD+MOD*(a-b))/__gcd(MOD+a-b,MOD))
                            mi=(MOD*MOD+MOD*(a-b))/__gcd(MOD+a-b,MOD);
            }
            printf("%lld\n",mi);
        }
    }
    else if(16<=c&&c<=18){
    	for(int i=1;i<=t;i++){
    		long long a,b;
    		scanf("%lld%lld",&a,&b);
    		printf("%lld\n",llabs(a-b)*2ll);
		}
	}
    else{
        for(int i=1;i<=t;i++){
            long long a,b,mi=0x3f3f3f3f3f3f3f3f;
            scanf("%lld%lld",&a,&b);
            //cerr<<"fjdsopfg";
            if(a<b)
                swap(a,b);
            //cerr<<"ojdsf";
            if(b>a-b){
                printf("%lld\n",a*b);
                continue;
            }
            //cerr<<"opdsf\n";
            prime[0]=zhishu[0]=dig[0]=0;
            solve(a-b);
            //cerr<<dig[0]<<'\n';
            for(int j=1;j<=dig[0];j++){
                long long MOD=dig[j];
                if(MOD>=b)
                    if(MOD==0ll||(a-b)%MOD==0ll)
                        if(mi>(MOD*MOD+MOD*(a-b))/__gcd(MOD+a-b,MOD))
                            mi=(MOD*MOD+MOD*(a-b))/__gcd(MOD+a-b,MOD);
            }
            printf("%lld\n",mi);
        }
    }
    return 0;
}
// #include<bits/stdc++.h>
// using namespace std;
// inline long long lcm(long long x,long long y){
//     if(x>y)
//         swap(x,y);
//     return x/__gcd(x,y)*y;
// }
// int main(){
//     cout<<__gcd(398999,1198999)<<' '<<__gcd(900000001,999999991);
//     return 0;
//     //freopen("test.txt","w",stdout);
//     for(long long a=1;a<=1000;a++){
//         for(long long b=1;b<=1000;b++){
//             long long mi1=lcm(a,b),mi2=lcm(a,b);
//             for(long long x=1;x<=max(a,b);x++){
//                 mi1=min(mi1,lcm(a+x,b+x));
//                 if(x<=llabs(a-b))
//                     mi2=min(mi2,lcm(a+x,b+x));
//             }
//             if(mi1!=mi2)
//                 printf("%lld %lld %lld %lld\n",a,b,mi1,mi2);
//         }
//     }
//     puts("YES");
//     return 0;
// }
// #include<bits/stdc++.h>
// using namespace std;
// long long solve(long long x){
//     cerr<<x<<'\n';
//     long long ans=1,tmp=x;
//     if(x==0)
//         return 0;
//     for(long long i=2;i*i<=x;i++){
//         long long sum=1;
//         while(x%i==0){
//             sum++;
//             x/=i;
//         }
//         ans*=sum;
//         if(sum>1)
//             cerr<<sum-1<<' '<<i<<'\n';
//     }
//     if(x!=1)
//         ans*=2;
//     //if(ans>240)
//     //    cout<<tmp<<'\n';
//     return ans;
// }
// int main(){
//     freopen("test.txt","w",stdout);
//     long long ma=0;
//     for(long long i=1000000000-1;i<=1000000000-1;i++)
//         solve(i);
//     return 0;
//     long long a=398999ll,b=1198999ll,mi=0x3f3f3f3f3f3f3f3fll,ans=0ll;
//     scanf("%lld%lld",&a,&b);
//     if(a<b)
//         swap(a,b);
//     if(b>a-b){
//         cout<<"min:"<<a*b<<",t:0";
//         return 0;
//     }
//     for(long long t=b;t<=a-b;t++)
//         if(t==0ll||(a-b)%t==0ll)
//             if(mi>(t*t+t*(a-b))/__gcd(t+a-b,t)){
//                 mi=(t*t+t*(a-b))/__gcd(t+a-b,t);
//                 ans=t;
//             }
//     cout<<"min:"<<mi<<",t:"<<ans;
//     return 0;
// }