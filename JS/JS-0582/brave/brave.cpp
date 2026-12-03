#include<bits/stdc++.h>
using namespace std;
int c;
const int N=5+1e5+10;
long long t;
long long n,q;
long long shuzhou[N*5];
long long b,y,r;
long long ans;
int d;
struct mo{
    long long x;
    long long a;
}m[N];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%lld",&c,&t);
	for(int i=1;i<=t;++i){

        scanf("%lld%lld",&n,&q);
        for(int j=1;j<=n;++j){
            scanf("%lld",&m[j].a);
        }
        for(int j=1;j<=n;++j){
            scanf("%lld",&m[j].x);
            shuzhou[m[j].x]=m[j].a;

        }
        for(int lun=1;lun<=q;++lun){
            if(lun>1){
            for(int j=1;j<=n;++j){
                shuzhou[m[j].x]=m[j].a;
            }
            }
        scanf("%d%d%d",&b,&y,&r);
        d=1;
        long long now;
        while(r){
            while(shuzhou[now]==0){
                now+=d;
                r--;
            }
            if(shuzhou[now]<=b){
                b+=shuzhou[now];
                shuzhou[now]=0;
            }else{
                d-=2*d;
            }
        }
        if(shuzhou[now]){
            if(shuzhou[now]<=b){
                b+=shuzhou[now];
                shuzhou[now]=0;
            }
        }
        printf("%lld\n",b);
        }

	}


	return 0;
}

