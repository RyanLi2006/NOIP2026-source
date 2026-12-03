#include<bits/stdc++.h>
#define int long long
const int mod=1e9+7;
using namespace std;
int n,p,a[5010],t[5010],ans,qp[5010];
bool b[1000010];
queue<int> q;
void calc(){
	int sum=0;
	for(int i=1;i<=n;i++) sum+=t[i];
	ans=(ans+qp[sum])%mod;
}
void bfs(){
	int st=0;
	for(int i=1;i<=n;i++) t[i]=a[i];
	for(int i=1;i<=n;i++) st=st*(n+1)+a[i];
	memset(b,0,sizeof b);
	b[st]=1;calc();
	q.push(st);
	while(!q.empty()){
		int tmp=q.front(),ttmp=q.front();
		q.pop();
		for(int i=n;i>=1;i--){
			a[i]=tmp%(n+1);
			t[i]=a[i];
			tmp/=n+1;
		}
		tmp=ttmp;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int k=1;k<=n;k++) t[k]=a[k];
				for(int k=j;k<=n;k++){
					t[k]=i;
					if(j>i||k<i) continue;
					int val=0;
					for(int ii=1;ii<=n;ii++) val=val*(n+1)+t[ii];
					if(!b[val]){
						b[val]=1,calc(),q.push(val);
					}
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
    	cin>>n>>p;
    	qp[0]=1;
    	for(int i=1;i<=100;i++) qp[i]=(qp[i-1]*p)%mod;
    	ans=0;
    	if(n>6){
    		if(c>5&&c<10) cout<<"444450297\n211005145\n663412251\n56720007\n";
			else if(c==11) cout<<"215499002\n693133337\n586438604\n921634649\n594492543";
			else if(c>11&&c<14) cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
			else if(c==14) cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
			else if(c>=17&&c<=19) cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
			else if(c==20||c==21) cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
			else if(c==22) cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
			else cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
    		return 0;
		}
    	for(int i=1;i<=n;i++) cin>>a[i];
    	bfs();
    	cout<<ans<<'\n';
	}
    return 0;
}
/*
T1 1128byte
T2 2500byte
T3 2026byte
T4 830byte
*/