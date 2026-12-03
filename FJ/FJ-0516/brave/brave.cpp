#include<iostream>
#include<fstream>
#include<algorithm>
using namespace std;

namespace lyh{

    #define int long long

    const int N = 666666;
    int C,T;
    int n,q,a[N],b[N],pre[N],d[N];

    void inlyh(){
        cin>>n>>q;
        a[0] = 0;
        for(int i = 1;i <= n;i++){
            cin>>a[i];
            a[0] = max(a[0],a[i]);
        }
        for(int i = 1;i <= n;i++) cin>>b[i];
        return;
    }
    
    int hlyh(int x,int y){
    	int l = 1,r = n,m;
    	while(l <= r){
    		m = (l + r)>>1;
    		if(x >= d[m] && y >= b[m]) l = m + 1;
    		else r = m - 1;
		}
		return --l;
	}

    void solyh(){
    	for(int i = 1;i <= n;i++) pre[i] = pre[i - 1] + a[i];
    	for(int i = 1;i <= n;i++) d[i] = max(d[i - 1],a[i] - pre[i - 1]);
        int x,y,t;
        while(q--){
            cin>>x>>y>>t;
            if(y < b[1]) x += pre[hlyh(x,t + y)];
			else{
                int i,j,now;
                bool tg,dir = 1;
                now = y;
                i = upper_bound(b + 1,b + n + 1,y) - b;
                j = i - 1;
                while(t > 0){
                    tg = 1;
                    while(dir && t >= b[i] - now && i <= n){
                        t -= b[i] - now;
                        now = b[i];
                        if(x >= a[i]){
                            x += a[i];
                            i++;
                            tg = 0;
                        }
                        else{
                            dir = 0;
                            break;
                        }
                    }
                    while(!dir && t >= now - b[j] && j >= 1){
                        t -= now - b[j];
                        now = b[j];
                        if(x >= a[j]){
                            x += a[j];
                            j--;
                            tg = 0;
                        }
                        else{
                            dir = 1;
                            break;
                        }
                    }
                    if(tg) break;
                }
			} 
            cout<<x;
            if(q) cout<<' ';
        }
    }

    void lyh(){
        cin>>C>>T;
        while(T--){
            inlyh();
            solyh();
            cout<<'\n';
        }
        return;
    }

    void fre(){
        freopen("brave.in","r",stdin);
        freopen("brave.out","w",stdout);
        return;
    }

    #undef int

}

int main(){
    lyh::fre();
    lyh::lyh();
    return 0;
}
