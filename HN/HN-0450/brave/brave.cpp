#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x(0),sign(1);
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar()){
        if(ch=='-'){
            sign=-1;
        }
    }
    for(;isdigit(ch);ch=getchar()){
        x=x*10+ch-'0';
    }
    return x*sign;
}
int c,t;
int n,q;
struct gsh{
    int a,p;
}gs[500005];
namespace brute_tnq{
    void work(){
        // printf("inbrute\n");
        while(t--){
            n=read(),q=read();
            for(int i=1;i<=n;++i){
                gs[i].a=read();
            }
            for(int i=1;i<=n;++i){
                gs[i].p=read();
            }
            // printf("ok,into every q\n");
            while(q--){
                int b(read()),y(read()),r(read());
                // printf("b=%lld,y=%lld,r=%lld\n",b,y,r);
                int k=0;
                bool f=1,ll=0;
                deque<gsh> q;
                for(int i=n;i>=1;--i){
                    if(gs[i].p<y){
                        break;
                    }
                    q.push_back(gs[i]);
                    k++;
                }
                for(int i=1;i<=n-k;++i){
                    q.push_front(gs[i]);
                }
                // deque<gsh> qq=q;
                // while(!qq.empty()){
                //     printf("%lld ",qq.front().p);
                //     qq.pop_front();
                // }
                // printf("\n");
                while(!q.empty()){
                    if(f){
                        int a=q.back().a,p=q.back().p;
                        // printf("a=%lld,p=%lld\n",a,p);
                        if(y>p){
                            // printf("y=%lld,p=%lld,can't achieve\n",y,p);
                            break;
                        }
                        r-=(p-y);
                        // printf("r=%lld\n",r);
                        if(r<0){
                            // printf("lank ok time\n");
                            break;
                        }
                        y=p;
                        if(b>=a){
                            // printf("success\n");
                            b+=a;
                            q.pop_back();
                            ll=0;
                        }else{
                            if(ll){
                                // printf("fail\n");
                                break;
                            }else{
                                // printf("turned\n");
                                f=0;
                                ll=1;
                            }
                        }
                    }else{
                        int a=q.front().a,p=q.front().p;
                        if(y<p){
                            // printf("y=%lld,p=%lld,can't achieve\n",y,p);
                            break;
                        }
                        r-=(y-p);
                        // printf("r=%lld\n",r);
                        if(r<0){
                            // printf("lank ok time\n");
                            break;
                        }
                        y=p;
                        if(b>=a){
                            // printf("success\n");
                            b+=a;
                            q.pop_front();
                            ll=0;
                        }else{
                            if(ll){
                                // printf("fail\n");
                                break;
                            }else{
                                // printf("turned\n");
                                f=1;
                                ll=1;
                            }
                        }
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
        return;
    }
}
namespace subC{
    int sa[500005],sr[500005],st[500005];
    void work(){
        while(t--){
            n=read(),q=read();
            int tot=0;
            for(int i=1;i<=n;++i){
                gs[i].a=read();
                st[i]=tot;
                if(gs[i].a>tot){
                    sa[i]=sa[i-1]+gs[i].a-tot;
                    tot+=gs[i].a;
                }else{
                    sa[i]=sa[i-1];
                    tot+=gs[i].a;
                }
            }
            for(int i=1;i<=n;++i){
                gs[i].p=read();
                sr[i]=sr[i-1]+(i==1?0:gs[i].p-gs[i-1].p);
            }
            sa[n+1]=sr[n+1]=1e18;
            st[n+1]=tot;
            while(q--){
                int b(read()),y(read()),r(read());
                y-=(gs[1].p-y);
                int ans=b;
                int l=0,rr=n+1;;
                while(l<=rr){
                    int mid((l+rr)>>1);
                    if(b>=sa[mid]&&y>=sr[mid]){
                        l++;
                        ans=st[mid];
                    }else{
                        rr--;
                    }
                }
                printf("%lld ",ans);
            }
            printf("\n");
        }
        return;
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    if(c>=15&&c<=17){//12:25 +12pts
        subC::work();
        return 0;
    }
    if(c<=9){//10:40 [20,36]pts
        brute_tnq::work();
        return 0;
    }
    return 0;
}