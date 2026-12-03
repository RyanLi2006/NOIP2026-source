#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b,y,r;
bool vis[1000005];
unordered_map<int,int> m; //序号，值 
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //ios::sync_with_stdio(false);
    //cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        int a[n],x[n];
        //cout << 1;
        for(int i=1;i<=n;i++) cin >> a[i];
        for(int i=1;i<=n;i++) {
        	cin >> x[i];
        	m[x[i]]=a[i];
		}
        while(q--){
            cin >> b >> y >> r;
            memset(vis,0,sizeof vis);
            int w=1;
            while(r--){
            	y+=w;
            	//cout << "已经到达：" << y << " 当前值：" << b << "\n"; 
                if(!vis[y]&&m.count(y)==1){
                	if(b>=m[y]){
                		b+=m[y];
                		vis[y]=1;
                		//cout << "获胜\n";
					}
					else{
						w=-w;vis[y]=1;
						//cout << "失败\n";
					}
				}
            }
            cout << b  << " ";
        }
        cout << "\n";
    }
    return 0;
}

