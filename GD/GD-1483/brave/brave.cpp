#include <iostream>
#include <algorithm>
#define ll long long
using namespace std;
const int N=5e5+5;
int n,Q,cnt[N];
struct MO{
	ll a,x;
} mo[N];
void solve(){
	ll bj,yj,rj; cin >> bj >> yj >> rj;
	if(mo[n].x<yj){
		cout << bj << ' ';
		return; 
	} 
	int l=1,r=n;
	while(l<r){
		int mid=(l+r+1)>>1;
		if(mo[mid].x<yj){
			l=mid;
		}
		else{
			r=mid-1;
		}
	}
	if(yj<mo[1].x){
		l=0;
	}
	for(int i=1;i<=n;i++) cnt[i]=0;
	int down=l,up=l+1;
	bool flag=1;
	ll timer=0;
	bool Tim=0;
	int lstup,lstdown;
	while(true){
		if(flag){
			bool bck=1;
			lstup=up;
			for(int i=up;i<=n;i++){
				timer+=mo[i].x-yj;
				if(timer>rj){
					Tim=1;
					break;
				}
				yj=mo[i].x;
				if(bj>=mo[i].a){
					bj+=mo[i].a;
				}
				else{
					up=i;
					bck=0;
					cnt[up]++;
					break;
				}
			}
			if(bck||cnt[up]>1||Tim){
				break;
			}
			else{
				flag=!flag; 
			} 
		}
		else{
			bool fnt=1;
			lstdown=down;
			for(int i=down;i>=1;i--){
				timer+=yj-mo[i].x;
				if(timer>rj){
					Tim=1;
					break;
				}
				yj=mo[i].x;
				if(bj>=mo[i].a){
					bj+=mo[i].a;
				}
				else{
					down=i;
					fnt=0;
					cnt[down]++;
					break;
				}
			}
			if(fnt||cnt[down]>1||Tim){
				break;
			}
			else{
				flag=!flag; 
			} 
		}
	}
	cout << bj << ' ';
	return;
} 
bool cmp(MO u,MO v){
	return u.x<v.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,T; cin >> c >> T;
	while(T--){
		cin >> n >> Q;
		for(int i=1;i<=n;i++){
			cin >> mo[i].a;
		}
		for(int i=1;i<=n;i++){
			cin >> mo[i].x;
		}
		sort(mo+1,mo+1+n,cmp);
		while(Q--){
			solve();
		}
		cout << '\n';
	}
	return 0;
}
