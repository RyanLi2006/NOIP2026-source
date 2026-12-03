#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N];
namespace simple{
    inline void work(int b,int y,int r){
        int posr=lower_bound(x+1,x+n+1,y)-x;
        if(posr>n){
            cout<<b<<" ";
            return ;
        }
        if(posr==1){
            int nowx=y,nowb=b;
            for(int i=1;i<=n;i++){
                if(r>=x[i]-nowx){
                    r-=x[i]-nowx;
                    nowx=x[i];
                    if(nowb>=a[i]){
                        nowb+=a[i];
                    }else{
                        break;
                    }
                }
            }
            cout<<nowb<<" ";
            return ;
        }
        int posl=posr-1,tn=1,nowx=y,nowb=b;
        while(1){
            if(nowb<a[posl]&&nowb<a[posr]) break;
            if(tn==1){
                if(posr>n) break;
                if(r>=x[posr]-nowx){
                    r-=x[posr]-nowx;
                    nowx=x[posr];
                    if(nowb>=a[posr]){
                        nowb+=a[posr];
                        posr++;
                    }else{
                        tn=0;
                    }
                }else{
                    break;
                }
            }else{
                if(posl<1) break;
                if(r>=nowx-x[posl]){
                    r-=nowx-x[posl];
                    nowx=x[posl];
                    if(nowb>=a[posl]){
                        nowb+=a[posl];
                        posl--;
                    }else{
                        tn=1;
                    }
                }else{
                    break;
                }
            }
        }
        cout<<nowb<<" ";
    }
    inline void solve(){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            work(b,y,r);
        }
        cout<<"\n";
    }
}
namespace xzC{
    struct stu{
        int b,y,r;
        int id;
    }qq[N];
    int rq;
    int lsh[N],cnt;
    int mx[N],mxi[N];
    int far[N];
    int sum[N];
    int ans[N];
    inline void update(int x,int k,int id){
        for(int i=x;i<=cnt;i+=i&-i){
            if(k>mx[i]){
                mx[i]=k;
                mxi[i]=id;
            }
        }
    }
    inline int query(int x){
        int res=0,resid=0;
        for(int i=x;i;i-=i&-i){
            if(mx[i]>res){
                res=mx[i];
                resid=mxi[i];
            }
        }
        return resid;
    }
    inline void work(int b,int r,int pre,int id,int i){
        int nowb,nowx;
        if(pre){
        	nowb=b+sum[far[pre]];
        	nowx=x[far[pre]];
		}else{
			nowb=b;
			nowx=x[1];
		}
        r-=nowx-x[1];
        int posr;
        if(pre){
        	posr=far[pre]+1;
		}else{
			posr=1;
		}
        while(1){
            if(posr>n) break;
            if(r>=x[posr]-nowx){
                r-=x[posr]-nowx;
                nowx=x[posr];
                if(nowb>=a[posr]){
                    nowb+=a[posr];
                    posr++;
                }else{
                    break;
                }
            }else{
                break;
            }
        }
        ans[id]=nowb;
        far[i]=posr-1;
    }
    inline void clear(){
    	for(int i=1;i<=rq;i++){
    		far[i]=0;
		}
    	for(int i=1;i<=cnt;i++){
    		mx[i]=mxi[i]=0;
		}
		for(int i=1;i<=n;i++){
			sum[i]=0;
			lsh[i]=0;
		}
		cnt=rq=0;
	}
    inline void solve(){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            if(x[1]-y>r){
                ans[i]=b;
                continue ;
            }
            rq++;
            qq[rq].b=b;qq[rq].y=y;qq[rq].r=r-(x[1]-y);
            qq[i].id=i;
            lsh[++cnt]=qq[i].r;
        }
        sort(qq+1,qq+rq+1,[&](const stu &a,const stu &b){
            return a.b<b.b;
        });
        sort(lsh+1,lsh+cnt+1);
        cnt=unique(lsh+1,lsh+cnt+1)-lsh-1;
        for(int i=1;i<=rq;i++){
            qq[i].r=lower_bound(lsh+1,lsh+cnt+1,qq[i].r)-lsh;
        }
        for(int i=1;i<=rq;i++){
            int pre=query(qq[i].r);
            work(qq[i].b,lsh[qq[i].r],pre,qq[i].id,i);
            update(qq[i].r,far[i],i);
        }
        for(int i=1;i<=q;i++){
            cout<<ans[i]<<" ";
        }
        cout<<"\n";
        clear();
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c>=15&&c<=17){
    	while(t--){
    		xzC::solve();
		}
        return 0;
    }
    while(t--){
        simple::solve();
    }
    return 0;
}
