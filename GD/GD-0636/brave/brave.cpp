#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+7;
struct mon{
	int left,right,p,f;
}a[maxn],cur[maxn];
int b[maxn],y[maxn],r[maxn];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		for(int i=0;i<n;i++){
			cin >> a[i].f;
		}
		for(int i=0;i<n;i++){
			cin >> a[i].p;
		}
		for(int i=0;i<n;i++){
			if(i==0)a[i].left=-1;
			else a[i].left=i-1;
			if(i==n-1)a[i].right=-1;
			else a[i].right=i+1;
		}
		for(int i=0;i<q;i++){
			cin >> b[i] >> y[i] >> r[i];
		}
		for(int tr=0;tr<q;tr++){
			bool f=0;
			int pos=-1,dir=1;
			for(int i=0;i<n;i++){
				cur[i]=a[i];
			}
			for(int i=0;i<n;i++){
				if(((i!=0&&cur[i].p>y[tr])&&cur[i-1].p<y[tr])||(i==0&&cur[i].p>y[tr])){
					if(r[tr]<cur[i].p-y[tr]){
						f=1;
						cout << b[tr] << ' ';
						break;
					}else{
						r[tr]-=cur[i].p-y[tr];
						pos=i;
					}
				}
			}
			if(f)continue;
			if(pos==-1){
				cout << b[tr] << ' ';
				continue;
			}
			while(r[tr]>=0){
				if(b[tr]>=cur[pos].f){
					cur[pos-1].right=cur[pos].right;
					cur[pos+1].left=cur[pos].left;
					b[tr]+=cur[pos].f;
					int ne;
					if(dir)ne=cur[pos].right;
					else ne=cur[pos].left;
					if(ne==-1)break;
					r[tr]-=abs(cur[pos].p-cur[ne].p);
					pos=ne;
				}else{
					int ne;
					if(dir)ne=cur[pos].left;
					else ne=cur[pos].right;
					dir=(!dir);
					if(r[tr]<abs(cur[pos].p-cur[ne].p))break;
					r[tr]-=abs(cur[pos].p-cur[ne].p);
					if(b[tr]<cur[ne].f)break;
					pos=ne;
				}
			}
			cout << b[tr] << ' '; 
		}
		cout << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
