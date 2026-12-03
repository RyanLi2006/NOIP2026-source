#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,q,att,pos,timer,pos1,tim,nxt[500010],pre[500010];
pair<int,int>a[500010];
int fi(int x){
	int l=1,r=n;
	if(x<a[1].first){
		return 0;
	}
	if(x>a[n].first){
		return n;
	}
	int mid;
	while(l<r){
		mid=(l+r)/2;
		if(x>a[mid].first){
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	while(x<a[mid].first){
		mid--;
	}
	while(x>a[mid+1].first){
		mid++;
	}
	return mid;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].second;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].first;
		}
		sort(a+1,a+1+n);
		for(int i=1;i<=q;i++){
			cin>>att>>pos>>timer;
			pos1=fi(pos);
			int dir=1;
			tim=0;
			for(int j=0;j<=n+1;j++){
				nxt[j]=j+1;
				pre[j]=j-1;
			}
			while(1){
				if(dir==1){
					pos1=nxt[pos1];
					if(a[pos1].first-pos+tim>timer||pos1>n){
						cout<<att;
						break;
					}
					if(att>=a[pos1].second){
						att+=a[pos1].second;
						nxt[pre[pos1]]=nxt[pos1];
						pre[nxt[pos1]]=pre[pos1];
					}else{
						if(a[pre[pos1]].second>att){
							cout<<att;
							break;
						}
						tim+=a[pos1].first-pos;
						pos=a[pos1].first;
						dir=0;
					}
				}else{
					pos1=pre[pos1];
					if(pos-a[pos1].first+tim>timer||pos1<1){
						cout<<att;
						break;
					}
					if(att>=a[pos1].second){
						att+=a[pos1].second;
						nxt[pre[pos1]]=nxt[pos1];
						pre[nxt[pos1]]=pre[pos1];
					}else{
						if(a[nxt[pos1]].second>att){
							cout<<att;
							break;
						}
						tim+=pos-a[pos1].first;
						pos=a[pos1].first;
						dir=1;
					}
				}
			}
			if(i!=q){
				cout<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
//能屈能伸方为大丈夫，勇者不是莽夫，跨不过去的路，转头再来，也许一路畅通。那些转头中受到的痛苦，也化为了走过这条路的力量。
//但勇者也不是智者，他永远不知道为什么他能在所有魔物手中存活，更不知道为什么魔物只是站在那里等他。 