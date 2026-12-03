#include<bits/stdc++.h>
using namespace std;


struct MAP{
    int a,x;
}mp[600010];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int T,C;cin>>C>>T;
    while(T--&&C==0){
        long long n,q;
        long long b,y,r;
        long long L,R,M;
        cin>>n>>q;
        mp[0].a=0;
        mp[0].x=0;
        for(int i=1;i<=n;i++) cin>>mp[i].a;
        for(int i=1;i<=n;i++) cin>>mp[i].x;
        for(int i=1;i<=n;i++) mp[i].a+=mp[i-1].a;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            if(y>mp[n].x){
				cout<<b<<" ";
				continue;
			}
            for(int j=1;j<=n;j++){
                if(mp[j].x>y){
                    L=j;
                    break;
                }
            }
            M=L;
            R=L-1;
            //cout<<L<<" a "<<R<<endl;
            if(L+1<=n && (mp[M].x-y<=r && mp[M].a-mp[M-1].a<=b)){
				//cout<<mp[L+1].x-y<<" "<<r<<" "<< mp[L+1].a-mp[L].a<<" "<<b+(mp[L].a-mp[M].a+mp[M].a-mp[M-1].a)<<endl;
                for(int j=L+1;j<=n && mp[j].x-y<=r && mp[j].a-mp[j-1].a<=b+(mp[j-1].a-mp[M].a+mp[M].a-mp[M-1].a);j++){
					L=j;
				}
			}
			if(!(mp[L].a-mp[L-1].a<=b+(mp[L-1].a-mp[M].a+mp[M].a-mp[M-1].a))) L--;
			if(L==n && mp[L].a-mp[L-1].a<=b+(mp[L-1].a-mp[M].a+mp[M].a-mp[M-1].a)){
				R=M;
				cout<<b+mp[L].a-mp[R].a+mp[R].a-mp[R-1].a<<" ";
				continue;
			}
			
            r-=2*(mp[L].x-y);
            if(R-1>=0 && (mp[R].x<=r && mp[R].a-mp[R-1].a<=b+(mp[L].a-mp[M].a+mp[M].a-mp[M-1].a))) for(int j=R-1;j>=0 && y-mp[j].x<=r && mp[j].a-mp[j-1].a<=b+(mp[L].a-mp[j+1].a+mp[j+1].a-mp[j].a);j--) R=j;
            else R++;
            cout<<b+mp[L].a-mp[R].a+mp[R].a-mp[R-1].a<<" ";
        }
    }


    return 0;
}
