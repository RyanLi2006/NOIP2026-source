#include<bits/stdc++.h>
using namespace std;
const int maxn=6e10;
struct man {
	int power;
	int loc;
	long long time;
};
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		int n,q;//num of attacter and num of choice
		cin>>n>>q;
		man kobe[q+1];
		int ans[q+1]={0};
		int power[n+1]={0};
		for(int i=1; i<=n; i++) {
			cin>>power[i];
		}
		int map[n+1];
		for(int i=1; i<=n; i++) {
			cin>>map[i];
		}
		bool alive[n+1]={true};

		for(int i=1; i<=q; i++) {
			man exp;
			cin>>exp.loc>>exp.power>>exp.time;
			kobe[i]=exp;
		}
		bool win=true;// before fight end
		for(int i=1; i<=q; i++) {
			for(int i=1;i<=n;i++){
				alive[i]=true;
				win=true;
			}
			man now=kobe[i];
			while(now.time>0) {
				if(win) {
					int enemy=upper_bound(map+1,map+n+1,now.loc)-map;
					if(enemy>map[n]){
						break;
					}
					if(alive[enemy]) {
						if(power[enemy]<=now.power) {
							now.time-=(map[enemy]-now.loc);//upd time
							if(now.time>0) {
								now.power+=power[enemy];//upd att
								now.loc=map[enemy];//upd loc
								alive[enemy]=false;
							} else {
								break;
							}
							win=true;
						} else {
							now.loc=map[enemy-1];//upd lose tonext loc
							now.time-=(map[enemy]-map[enemy-1])+(map[enemy]-now.loc);//upd lose tonext time
							win=false;
							continue;//end if now false
						}
					} else {
						now.loc=map[enemy];
						now.time-=(map[enemy]-now.loc);
					}

				}
				if(!win) {
					if(alive[now.loc]) {
						if(power[now.loc]<=now.power) {
							now.power+=power[now.loc];
							win=true;
						}
					} else {
						now.loc=map[now.loc];
					}

				}
			}
			ans[i]=now.power;
		}
		for(int i=1; i<=q; i++) {
			cout<<ans[i]<<" ";
		}
		cout<<endl;
	}
}
