#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll c,T,n,q,a[N],sa[N],x[N],st[N];
struct Edge{
	ll num,id;
};
int main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			sa[i]=sa[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
			st[i]=st[i-1]+x[i]-x[i-1];
			st[1]=0;
		}
		if(c>=15 && c<=17){
			ll bsum=0,maxbs=0;
			vector<Edge> bk;//根据攻击力排的数组 
			bk.push_back({0,0});//占位符 
			for(int i=1;i<=n;i++){
				if(a[i]-bsum>maxbs) bk.push_back({a[i]-bsum,i}),maxbs=a[i]-bsum;
				bsum+=a[i];
			}
			while(q--){
				ll b,y,r;
				cin >> b >> y >> r;
				r-=x[1]-y;
				int li=1,ri=n,ansid1=0,ansid2=0;
				while(li<=ri){//按时间二分 
					int mid=(li+ri)>>1;
					if(r>=st[mid]) ansid1=mid,li=mid+1;
					else ri=mid-1;
				}
				li=1,ri=bk.size()-1;
				while(li<=ri){//按攻击二分 
					int mid=(li+ri)>>1;
					if(b>=bk[mid].num) ansid2=mid,li=mid+1;
					else ri=mid-1;
				}
				ll ans1=b+sa[ansid1],ans2;
				if(ansid2!=bk.size()-1) ans2=b+sa[bk[ansid2+1].id-1];
				else ans2=b+sa[n];
				cout << min(ans1,ans2) << " ";
			}
			bk.clear();
			cout << '\n';
		}else{
			while(q--){
				ll b,y,r,xl=0,xr=1;//攻击力，坐标，时间，左指针，右指针 
				cin >> b >> y >> r;
				for(int i=1;i<=n;i++){//确定初始位置
					if(y>x[i]){
						xl=i,xr=i+1;
					}
				}
				r-=x[xr]-y;
				if(xr==n+1 || r<0){
					cout << b << " ";//显然不会交战
					continue;
				}
				bool inright=true;//记录当前位置，初始在右边
				int op=0;//连续转向回合数 
				while(true){//暴力模拟
					if(inright){//和右边的怪交战 
						if(b>=a[xr]){
							b+=a[xr];
							r-=x[xr+1]-x[xr];
							xr++,op=0; 
						}else{
							inright=false,op++;
							r-=x[xr]-x[xl];
						}
					}else{//和左边的怪交战 
						if(b>=a[xl]){
							b+=a[xl];
							r-=x[xl]-x[xl-1];
							xl--,op=0; 
						}else{
							inright=true,op++;
							r-=x[xr]-x[xl];
						}
					}
					if(r<0 || op==2 || (inright && xr==n+1) || (!inright && xl==0)){
						break;
					}
				}
				cout << b << " ";
			}
			cout << '\n';
		}
	}
	return 0;
}
