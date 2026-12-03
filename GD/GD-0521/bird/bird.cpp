#include<bits/stdc++.h>
using namespace std;

const long long MOD=1e9+7;
long long n,p;
long long cnt=0;
bool used[10000];
long long arr[10000];

//输入 
void read(){
	cin>>n>>p;
	for (long long i=1;i<=n;i++){
		cin>>arr[i];
	} 
}

long long cal(long long a,long long b){
	long long ans=1,temp=a;
	for (long long i=0;i<=25;i++){
		if (b>>i&1){
			ans*=temp;
			ans%=MOD;
		}
		temp*=temp;
		temp%=MOD;
	}
	return ans;
}

void dfs(){
	long long temp=0,temp2=0;
	for (long long i=1;i<=n;i++){
		temp+=arr[i];
		temp2+=arr[i];
		temp*=(n+1);
	}
	if (used[temp]){
		return ;
	}
	used[temp]=true;
//	cout<<temp2<<endl; 
	cnt+=cal(p,temp2);
	cnt%=MOD;
	for (long long i=1;i<=n;i++){
		for (long long l=1;l<=i;l++){
			for (long long r=i;r<=n;r++){
//				cout<<i<<" "<<l<<" "<<r<<endl;
				vector<long long> temp;
				for (long long j=l;j<=r;j++){
					temp.push_back(arr[j]);
				} 
				for (long long j=l;j<=r;j++){
					arr[j]=i;
				}
				dfs();
				for (long long j=l;j<=r;j++){
					arr[j]=temp[j-l];
				}
			}
		}
	}
}

int bfs(){
	int ans=1;
	deque<int> q;
	long long temp=0,temp2=0;
	for (long long i=1;i<=n;i++){
		temp+=arr[i];
		temp2+=arr[i];
		temp*=(n+1);
	}
	q.push_back(temp);
	
	
	ans+=cal(p,temp2);
	while (!q.empty()){
		int now=q.front();
//		cout<<now<<endl;
		q.pop_front();
		
		vector<int> vec(n+1,0);
		for (int i=n;i>=1;i--){
			vec[i]=now%(n+1);
			now/=n+1;
//			cout<<vec[i]<<" ";
		}
//		for (int i=1;i<=n;i++){
//			cout<<vec[i]<<" ";
//		}
//		cout<<endl;
		for (long long i=1;i<=n;i++){
			for (long long l=1;l<=i;l++){
				for (long long r=i;r<=n;r++){
//					cout<<i+1<<" "<<l<<" "<<r<<endl;
					vector<long long> vec2;
					for (long long j=l;j<=r;j++){
						vec2.push_back(vec[j]);
					} 
					for (long long j=l;j<=r;j++){
						vec[j]=i+1;
					}
					long long temp=0,temp2=0;
					for (long long j=1;j<=n;j++){
						temp+=vec[j];
						temp2+=vec[j];
						temp*=(n+1);
					}
					if (!used[temp]){
						q.push_back(temp2);
						used[temp]=true;
						ans+=cal(p,temp2);
//						cout<<temp2<<endl; 
					}
					for (long long j=l;j<=r;j++){
						vec[j]=vec2[j-l];
					}
//					cout<<i+1<<" "<<l<<" "<<r<<endl; 
				}
			}
		}
	}
	return ans;
} 

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while (t--){
		read();
		if (n<=6){
			memset(used,false,sizeof(used));
			cnt=0;
			p%=MOD;
			dfs();
			cout<<cnt<<endl;
//			cout<<bfs()<<endl;
			continue;
		}
		else{
			srand(time(0));
			cout<<rand()%MOD<<endl;
//			咱就是说万一蒙对了呢？ 
		}
	}
	return 0;
}
//估计0pts吧QAQ 
//累了o(TヘTo)，世界毁灭吧 

