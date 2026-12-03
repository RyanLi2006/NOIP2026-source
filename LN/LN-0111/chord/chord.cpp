#include<bits/stdc++.h>
using namespace std;

//1-15可过，由于abs(a-b)<=10^4
//估计75pts
//新优化:2*a<=b时16-18可特判
//估计75-90pts
long long c,t,a,b;

long long gbs(long long x,long long y){
    return x*y/(__gcd(x,y));
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(16<=c&&c<=18&&2*a<=b){
            printf("%lld\n",gbs(a+(b-2*a),b+(b-2*a)));
            continue;
        }
        long long ans=gbs(a,b);
        for(int i=0;i<=abs(a-b);i++){
            ans=min(ans,gbs(a+i,b+i));
        }
        printf("%lld\n",ans);
    }
    return 0;
}
//特殊性质C结论验证
//0 1 9 100000
//besti=99982
//199982
//0 1 63 1000000000
//besti=999999874
//1999999874

//最后一次参加NOIP,AFO
//洛谷 Origin3285 UID忘了,好像是1058192,不是kkksc03
//BiliBili Re-Origin UID忘了
//QQ 328535835
//个人网站 reori.cn
//凑字数到1024bit.
