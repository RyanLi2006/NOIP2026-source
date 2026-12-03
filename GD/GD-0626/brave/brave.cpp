#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=5e5+7;
int c,t,n,q,s[N];
struct nod{
	int v,p;
}a[N],emt;

bool cmp(nod x,nod y){
	return x.p<y.p;
}

void clean(){
	for(int i=1;i<=n;i++) a[i]=emt;
	memset(s,0,sizeof(s));
	return;
}

void work(){
	clean();
	for(int i=1;i<=n;i++) cin>>a[i].v;
	for(int i=1;i<=n;i++) cin>>a[i].p;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) s[i]=a[i].p;
	for(int i=1;i<=q;i++){
		ll b,tp;
		int y,sum=0,nw=0;
		cin>>b>>y>>tp;
		int st=upper_bound(s+1,s+n+1,y)-s;
		int l=st-1,r=st;
		bool f=true;
		do{
			f=true;
			nw=0;
			while(r<=n&&tp>0){
				tp-=abs(s[r]-y);
				y=s[r];
				if(tp-abs(s[r]-y)>=0){
					if(b>=a[r].v){
						b+=a[r].v;
						r++;
						sum++;
						nw++;
					}
					else{
						f=false;
						break;
					}
				}
				else break;
				if(!f) break;
			}
			if(r>n) break;
			if(!f){
				f=true;
				while(l>0&&tp>0){
					tp-=abs(s[l]-y);
					y=s[l];
					if(tp-abs(s[l]-y)>=0){
						if(b>=a[l].v){
							b+=a[l].v;
							l--;
							sum++;
							nw++;
						}
						else{
							f=false;
							break;
						}
					}
					else break;
					if(!f) break;
				}
			}
		}while(l>0&&r<=n&&tp>0&&sum<n&&nw!=0);
		cout<<b<<" ";
	}
	cout<<"\n";
	return;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		work();
	}
	return 0;
}
