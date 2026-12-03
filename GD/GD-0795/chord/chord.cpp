#include<bits/stdc++.h>
using namespace std;

int C,T;
long long a,b;

long long gcd2(long long a,long long b){
	for(long long i=max(a,b);i<=a*b*1ll;i++){
		if(i % a == 0 && i % b == 0){
			return i;
		}
	}
	
	return a*b*1ll;
}
	
long long gcd(long long a,long long b){
	long long tmp = a;
	vector<int> v_b;
	map<int,int> cnt;
	while(1){
		if(tmp == 1) break;

		bool flag = false;
		for(int i=2;i<=(long long)sqrt(tmp);i++){
			if(tmp % i == 0){
				tmp /= i;
				if(cnt.count(i) == 0){
					cnt[i] = 1;
				}
				else{
					cnt[i] ++;
				}
				flag = true;
				break;
			}
		}
		
		if(!flag){
			if(cnt.count(tmp) == 0){
				cnt[tmp] = 1;
			}
			else{
				cnt[tmp] ++;
			}
			break;
		}
	}
	
//	for(int i=0;i<v_a.size();i++){
//		cout<<v_a[i]<<" ";
//	}
//	cout<<"\n";
	
	tmp = b;
	while(1){
		if(tmp == 1) break;
		
		bool flag = false;
		for(int i=2;i<=(long long)sqrt(tmp)+1;i++){
			if(tmp % i == 0){
				tmp /= i;
				v_b.push_back(i);
				flag = true;			
				break;
			}
		}
		
		if(!flag){
			v_b.push_back(tmp);
			break;	
		}
	}
	
//	for(int i=0;i<v_b.size();i++){
//		cout<<v_b[i]<<" "; 
//	}
//	cout<<"\n";
	
	long long ans = a;
	for(int i=0;i<(int)v_b.size();i++){
		if(cnt.count(v_b[i]) != 0 && cnt[v_b[i]] > 0){
			cnt[v_b[i]] --;
		}
		else{
			ans *= v_b[i];
		}
	}
	
	return ans;
}

void slove(){
	
	for(int t=0;t<T;t++){
		
		cin>>a>>b;
		
		if(a > b) swap(a,b);
		long long d = abs(a-b);
		
		if(d == 0){
			cout<<a<<"\n";
			continue;
		}
		
		if(a < d){
			long long ans = 0x3f3f3f3f;
			for(long long i=0;i<=d;i++){
				long long tmp = gcd(a+i,b+i);
				ans = min(ans,tmp);
				if(a+i % d == 0) break;
//				cout<<tmp<<" ";
			}
			
			cout<<ans<<"\n";
		}
		else{
			long long tmp = a;
			
			while(1){
				if(tmp % d == 0) break;
				tmp ++;
			}
			
			cout<<gcd(tmp,tmp+d)<<"\n";
		}
	}
	
}

void slove1(){
	
	for(int t=0;t<T;t++){
		cin>>a>>b;
		
		cout<<a*b<<"\n";
	}
	
}

int main(){
	
//	double st = clock();
	
//	freopen("chord1.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>C>>T;
	
	if(10 <= C && C <= 12){
		// 10~12 A
		slove1();
	}
	else{
		slove();
	}

//	for(int i=1;i<=250;i++){
//		for(int j=i;j<=250;j++){
//			long long r1 = gcd(i,j);
//			long long r2 = gcd2(i,j);
//			
//			if(r1 != r2){
//				cout<<i<<" "<<j<<" "<<r1<<" "<<r2<<"\n";
//				break;
//			}
//			else{
//				cout<<i<<" "<<j<<" ok\n";
//			}
//		}
//	}
	
//	double et = clock();
//	cerr<<"\n"<<et-st<<"ms";
	
	return 0;
} 
