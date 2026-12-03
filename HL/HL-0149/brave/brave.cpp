#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N=5*1e5+5;
ll c,T,n,q,a[N],g[N],B[N],Y[N],Ti[N],Q,ans[N],sum[N],sa[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&q);
//        cout<<n<<" "<<q<<"\n";
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            sa[i]=sa[i-1]+a[i];
            sum[i]=max(sum[i-1],max(a[i]-sa[i-1],(ll)0));
//            cout<<a[i]<<" ";
        }
        sa[n+1]=sa[n];
//        cout<<"\n";
        for(int i=1;i<=n;i++){
            scanf("%lld",&g[i]);
        }
//        cout<<"\n";
        Q=q;
        while(q--){
            ll b,y,time;
            scanf("%lld%lld%lld",&b,&y,&time);
            if(y<g[1]){
            	ll r=upper_bound(g+1,g+1+n,y+time)-g;
            	ll l=upper_bound(sum+1,sum+1+n,b)-sum;
            	r--;
            	l--;
            	r=min(r,l);
//            	cout<<r<<" "<<l<<"\n";
            	ans[q]=b+sa[r];
            	printf("%lld",b+sa[r]);
            	if(q!=0)
            	printf(" ");
            	continue;
			}
            B[q]=b;
            Y[q]=y;
            Ti[q]=time;
            ll r=lower_bound(g+1,g+1+n,y)-(g);
            ll l=r-1;
            if(r==n+1){
            	ans[q]=b;
                printf("%lld",b);
                if(q!=0)
                printf(" ");
                continue;
            }
            ll fx=1;
            ll t=0;
            while(t<=time){
//            	cout<<t<<" "<<b<<" "<<y<<" "<<l<<" "<<r<<"\n";
                if(b<a[r]&&b<a[l])
                    break;
                if(fx){
                    if(r==n+1)
                        break;
                    if(b>=a[r]){
                        t+=g[r]-y;

                        if(t>time)
                            break;
                        y=g[r];
                        b+=a[r];
                        r++;
                    }
                    else{
						t+=g[r]-y;
                        fx=0;
                        y=g[r];
                    }
                }
                else{
                    if(l==0)
                        break;
                    if(b>=a[l]){
                        t+=y-g[l];

                        if(t>time)
                            break;
                        y=g[l];
                        b+=a[l];
                        l--;
                    }
                    else
                        t+=y-g[l],fx=1,y=g[l];
                }
            }
            ans[q]=b;
            printf("%lld",b);
            if(q!=0)
            printf(" ");
        }
        if(T!=0)
        printf("\n");

//        while(Q--){
//        	cout<<ans[Q]<<" ";
////        	cout<<B[Q]<<" "<<Y[Q]<<" "<<Ti[Q]<<"\n";
//		}
//		cout<<"\n";
    }
    return 0;
}
/*
6 6
1 2 8 2 1 1
-6 -4 -2 0 2 4
7 -3 2
7 -3 3
7 -3 4
6 -3 1000
7 -3 1000
8 -3 1000
*/

