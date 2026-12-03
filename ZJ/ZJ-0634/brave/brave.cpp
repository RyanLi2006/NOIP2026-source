#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
struct node{
	int a,x;
}s[500010];
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;//the number of beat
		for(int i=1;i<=n;i++){
			cin>>s[i].a;
		}for(int i=1;i<=n;i++){
			cin>>s[i].x;
		}sort(s+1,s+1+n,cmp);
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;// power / where / time
			int zuijing=0;
			
			for(int i=1;i<=n;i++){
				if(s[i].x>y){
					zuijing=i;
					break;
				}
			}
			int direction=1;
			if(s[zuijing].a>b&&s[zuijing-direction].a>b){
				cout<<b;
				continue;
			}
			while(r--){
				y+=direction;
				if(y==s[zuijing].x){
					if(b>=s[zuijing].a) {
						b+=s[zuijing].a;
						s[zuijing].a=0;
						zuijing+=direction;
					}else{
						direction*=-1;
						zuijing+=direction;
					}
				}//cout<<y<<"  ";
			}cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
