#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define igate(x,y) for(int i=(x);i<=(y);i++)
#define jgate(x,y) for(int j=(x);j<=(y);j++)
#define kgate(x,y) for(int k=(x);k<=(y);k++)
#define rev_igate(x,y) for(int i=(x);i>=(y);i--)
#define rev_jgate(x,y) for(int j=(x);j>=(y);j--)
#define rev_kgate(x,y) for(int k=(x);k>=(y);k--)

typedef pair<int,int> P;
typedef tuple<int,int,int> tri;
typedef tuple<int,int,int,int>quad;

const int N=1e5+7,M=1e5+10,mod=998244353,inf=0x3f3f3f3f3f3f3f3f;
int ID,a,b;
vector<int>save;

void split(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			save.push_back(i);
			if(i*i!=x)save.push_back(x/i);
		}
	}
}

void Main(){
	save.clear();
	
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return ;
	}
	if(a>b)swap(a,b);
	
	int x=b-a;
	split(x);
	
	__int128 ans=inf;
	for(auto g:save){
		int aa=(a%g==0?a:((a/g)+1)*g),bb=aa+x;
		ans=min(ans,(__int128)aa/g*bb);
	}
	cout<<(long long)ans<<endl;
}
signed main(){
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int T;cin>>ID>>T;
	for(int i=1;i<=T;i++) Main();
	
	return 0;
}
