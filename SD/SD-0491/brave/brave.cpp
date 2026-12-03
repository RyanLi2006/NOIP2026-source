#include<bits/stdc++.h>
#define fst ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long

int n,q,a[500500],x[500500];
using namespace std;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	fst;
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,t;
			bool to=1;
			cin>>b>>y>>t;
			int l=1,r=n;
		//	cout<<l<<","<<r<<endl;
			while(l!=r){
				int mid=(l+r)>>1;
				if(x[mid]>y){
					r=mid;
				}
				else{
					l=mid+1;
				}
				//cout<<l<<","<<r<<endl;
			}int now=y,nxt=r,lb=0;
			l-=1;
		//	cout<<l<<","<<r<<":";
			if(now>x[nxt]){
				cout<<b<<" ";
				continue;
			}
			while(t>0&&!((l<1&&!to)||(r>n&&to))){
				//cout<<now<<":";
				t-=abs(now-x[nxt]);
				now=x[nxt];
				if(t<0) break;
				if(b>=a[nxt]){
					lb=0;
					b+=a[nxt];
					if(to){
						r++;
						if(r>n) break;
						nxt=r;
					}else{
						l--;
						if(l<1) break;
						nxt=l;
					}
				}else{
					lb++;
					if(lb>=2) break;
					if(to){
						to=0;
						nxt=l;
					}
					else{
						to=1;
						nxt=r;
					}
				}
				
			}cout<<b<<" ";
		}cout<<endl;
	}
	return 0;
}
/*its 26/11/28 12:50 ,its my finally NOIP
English is too hard,lets in Chinese
zhe shi wo zui hou yi chang OI bi sai le,zhen zheng yi yi shang de 
bi jing wo yi jing gao er le
zhe ci NOIP ye shi lai de hen yi wai
zhe ci NOIP xian ran ye shi shi fen de shi bai
wo zhi dao wo ying gai yong shu ju jie gou
dan shi wo quan gei wang le
zhi neng yong mo ni le
zhe dao ti wo de cmd gao su wo 
wo de out he ans bu yi yang
ke shi wo zhen de kan bu chu lai na li bu yi yang
CCF wo gei ni le
wo zuo tian chi de shao kao, wo gang cai qu toilet la shi le,hao tong
zhe ju qing tai guo yu su tao le
wo la wan le
zui hou ye shi ding ge lv se si ji gou tui yi le
t3 t4 wo wan quan mei you kan
i'm a loser at all
-----from loser_jin(@Shiro_Zhu in Luogu) 

*/
