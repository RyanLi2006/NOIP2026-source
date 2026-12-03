#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int cccc,t,n,q;
struct f{
	int a,x;
}a[N],tmp[N];
inline bool cmp(f a,f b){
	return a.x<b.x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cccc>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>tmp[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>tmp[i].x;
		}
		sort(tmp+1,tmp+n+1,cmp);
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				a[i]=tmp[i];
			}
			int fx=1,tim=0,id=0,lst=0,ko=0;
			if(y>a[n].x){
				cout<<b<<' ';
				continue;
			}
			for(int i=1;i<n;i++){
				if(a[i].x<y&&a[i+1].x>y){
					id=i;
					break;
				}
				if(a[i].x==y){
					id=i-1;
					break;
				}
			}
			if(a[n].x==y){
				id=n-1;
			}
			tim+=a[id+1].x-y;
			if(tim>r){
				cout<<b<<' ';
				continue;
			}
			if(b>=a[id+1].a){
				b+=a[id+1].a;
				lst=0;
				ko++;
			}
			else{
				fx=0;
				lst=1;
			}
			id++;
			if(fx==0&&y<a[1].x){
				cout<<b<<' ';
				continue;
			}
			while(1){
				if(lst==2){
					break;
				}
				if(ko>=n){
					break;
				}
				if(id==n&&fx==1){
					break;
				}
				if(id==1&&fx==0){
					break;
				}
				if(fx==1){
					tim+=a[id+1].x-a[id].x;
				} 
				if(fx==0){
					tim+=a[id].x-a[id-1].x;
				}
				if(tim>r){
					break;
				}
				if(fx==1){
					if(b>=a[id+1].a){
						b+=a[id+1].a;
						a[id+1].a=0;
						ko++;
						id++;
						lst=0;
					}
					else{
						fx=0;
						lst++;
					}
				} 
				else{
					if(b>=a[id-1].a){
						b+=a[id-1].a;
						a[id-1].a=0;
						ko++;
						id--;
						lst=0;
					}
					else{
						fx=1;
						lst++;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
