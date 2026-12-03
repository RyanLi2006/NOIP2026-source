#include<iostream>
#include<algorithm>
#include<bitset>
#define int long long
using namespace std;
int a[500005],x[500005],sum[500006],sumt[500005],ned[500005],n,ans;
bitset<500005> bo;
inline int abs1(int x){
    return (x>0 ? x:-x);
}
void att(int now,int to,int r,int b){
    ans=b;
    //cout<<r<<"\n";
    if(r<0) return ;
    if(now==0||now==n+1) return ;
    if(bo[now]){
        // if(to){
            // att(now+to,to,r-(x[now+1]-x[now]),b);
        // }
        // else{
            att(now+to,to,r-abs1(x[now]-x[now+to]),b);
        // }
    }
    else{
        if(b>=a[now]){
            bo[now]=1;
            att(now+to,to,r-abs1(x[now]-x[now+to]),b+a[now]);
        }
        else{
            to*=-1;
            att(now+to,to,r-abs1(x[now]-x[now+to]),b);
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
     freopen("brave.in","r",stdin);
     freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
    	if(c==15||c==16||c==17){
    		int q;
	        cin>>n>>q;
	        for(int i=1;i<=n;i++){
	            cin>>a[i];
	            if(i>1){
	            	sum[i]=sum[i-1]+a[i];
	            	ned[i]=max(ned[i-1],a[i]-sum[i-1]);
				}
				else{
					sum[i]=a[i];
					ned[i]=a[i];
				}
	        }	
	        for(int i=1;i<=n;i++){
	            cin>>x[i];
				if(i>1) sumt[i]=sumt[i-1]+x[i]-x[i-1];
				else sumt[i]=0;
	        }
	        for(int i=1;i<=q;i++){
	            int b,y,r;
	            cin>>b>>y>>r;
            	r-=x[1]-y;
            	int res1=upper_bound(ned+1,ned+n+1,b)-ned-1;
            	int res2=upper_bound(sumt+1,sumt+n+1,r)-sumt-1;
				cout<<sum[min(res1,res2)]+b<<' ';
        	}
        	cout<<'\n';
        	continue;
		}
        int q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            int be=lower_bound(x+1,x+n+1,y)-x;
            r-=abs1(y-x[be]);
            att(be,1,r,b);
            cout<<ans<<" ";
            ans=0;
            bo&=0;
        }
        cout<<'\n';
    }
    return 0;
}
