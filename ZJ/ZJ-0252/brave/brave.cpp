#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+7;
const int INF=1e18+7;
int testid,t;
int n,q;
int a[N],x[N];
int d[3*N];// distence
int pre[N];
int b[N],y[N],r[N];
vector<int> newy;
vector<pair<int,int> > mixx;//dian
pair<int,int> newmap[2*N];
pair<int,int> tmpmap[2*N];
map<int,int> to_new;
int tpos;
void init(){//lisanhua
	newy.erase(unique(newy.begin(),newy.end()),newy.end());
	tpos=newy.size()+n;
	mixx.clear();
	int nowx=1,nowy=0;
	while(nowx<=n or nowy<=newy.size()-1){
		if(nowx>n){
			mixx.push_back({nowy,0});//kenengdechushengdian
			nowy++;
			continue;
		}
		if(nowy>newy.size()-1){
			mixx.push_back({nowx,1});//guaiwu
			nowx++;
			continue;
		}
		if(x[nowx]<newy[nowy]){
			mixx.push_back({nowx,1});//guaiwu
			nowx++;
		}
		else{
			mixx.push_back({nowy,0});//kenengdechushengdian
			nowy++;
		}
	}
	int pos=0;
	d[1]=d[tpos+1]=INF;
	for(auto k:mixx){
		newmap[++pos]=k;
		if(k.second==0){
			to_new[newy[k.first]]=pos;
		}
	}
	d[0]=0;
	for(int i=1;i<=pos;i++){
		if(newmap[i].second==1){
			d[i]=x[newmap[i].first];
		}
		else{
			d[i]=newy[newmap[i].first];
		}
	}
}
int get_ans(int i){
	for(int i=1;i<=tpos;i++){
		tmpmap[i]=newmap[i];
	}
	int nowpos=to_new[y[i]];
	int power=b[i];
	int timer=r[i];
	int nowfang=1;
	int sha=0;
	for(int i=nowpos+1;i<=n+q and i>=1;i+=nowfang){
		if(sha>=2) return power;
		if(timer-abs(d[i-nowfang]-d[i])<0){
			return power;
		}
		timer-=abs(d[i-nowfang]-d[i]);
		if(tmpmap[i].second==0){
			continue;
		} 
		else{
			if(power>=a[tmpmap[i].first]){
				power+=a[tmpmap[i].first];
				tmpmap[i].second=0;
				sha=0;
			}
			else{
				nowfang=-nowfang;
				sha++;
			}
		}
	}
	return power;
}
void solve(){
	cin>>n>>q;
	pre[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	newy.clear();
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>r[i];
		newy.push_back(y[i]);
	}
	sort(newy.begin(),newy.end());
	init();
	for(int i=1;i<=q;i++){
		cout<<get_ans(i);
		if(i!=q){
			cout<<" ";
		}
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>testid>>t;
	while(t--){
		solve();
	}
	return 0;
}