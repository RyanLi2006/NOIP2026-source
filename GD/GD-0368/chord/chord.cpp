#include<bits/stdc++.h>
using namespace std;
bool op[100007];
long long pr[100007],num=0;
stack<long long> st;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=2;i<100007;i++){
		if(op[i]==0){
			pr[++num]=i;
		}
		for(int j=1;j<=num&&(long long)i*pr[j]<100007;j++){
			op[(long long)i*pr[j]]=1;
		}
	}
	long long c,t,a,b;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		long long ans=1e18;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a-2*b>0){
			ans=min(ans,2*(a-b));
//			cout<<2*(a-b)<<"an1 ";
		}
		if(a-2*b>1){
			set<int> s;
//			for(int k=min((a-b),a/b-1);k>=1;k--){
//				if((a-b)%k==0){
//					long long i=(a-b)/k-b;
//					ans=min(ans,(a+i));
////					cout<<i<<' '<<k<<' '<<(a+i)<<"an2 ";
//					break;
//				}
//			}
			s.insert(1);
			long long x=a-b;
			for(int i=1;i<=num&&pr[i]<=x;i++){
				while(x%pr[i]==0){
					x/=pr[i];
					for(auto it=s.begin();it!=s.end();it++){
						st.push((*it)*pr[i]);
					}
					while(!st.empty()){
						s.insert(st.top());
						st.pop();
					}
				}
			}
			auto it=s.upper_bound(a/b-1);
			it--;
			long long k=*it;
			long long i=(a-b)/k-b;
			ans=min(ans,(a+i));
		}
		long long k=b/(a-b);
		if(k*(a-b)-b<0)k++;
		long long i=k*(a-b)-b;
		ans=min(ans,(a+i)*(b+i)/(a-b));
//		cout<<i<<' '<<k<<' '<<(a+i)*(b+i)/(a-b)<<"an3 ";
		cout<<ans<<endl;
	}
	return 0;
}
