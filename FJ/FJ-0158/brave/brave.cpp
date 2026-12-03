#include<bits/stdc++.h>
using namespace std;
#define int long long
const int T = 100005;
const int N = 500005;
const int Qq = 500005;
const int All_N = 600005;
const int All_Q = 600005;
int all_a;
int n,q,t,c;
int a[N],x[N];
int sum[N];
int read(){
	char c = getchar();
	while(c != '-' && (c < '0' || c > '9')){
		c = getchar();
	}
	int sum = 1;
	int num = 0;
	if(c == '-'){
		sum = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		num = num * 10 + (int)(c - '0');
		c = getchar();
	}
	return num * sum;
}
struct Q{
	int b,y,r,id,ans;
}ques[Qq];
bool cmpC(Q asd,Q sdf){
	return asd.b < sdf.b;
}
bool cmp_o(Q asd,Q sdf){
	return asd.id < sdf.id;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cout.tie(0);
	c = read();
	t = read();
//	cout<<c<<' '<<t<<endl;
	while(t--){
		all_a = 0;
		n = read();
		q = read();
		for(int i = 1; i <= n; i++){
			a[i] = read();
			all_a += a[i];
			sum[i] = sum[i-1] + a[i];
		}
		for(int i = 1; i <= n; i++){
			x[i] = read();//cout<<x[i]<<" ";
		}
		if(c >= 15 && c <= 17){
			for(int i = 1; i <= n; i++){
				a[i] -= sum[i-1];
			}
			for(int i = 1; i <= q; i++){
				ques[i].b = read();
				ques[i].y = read();
				ques[i].r = read(); 
				ques[i].id = i;
			}
			sort(ques+1,ques+1+q,cmpC);
			int ijk = 0;
			for(int i = 1; i <= q; i++){
				while(ijk < n && a[ijk + 1] <= ques[i].b){
					ijk++;
				}
				int able_go = ques[i].y  + ques[i].r ;
				int able_ = upper_bound(x+1,x + n + 1,able_go) - x - 1;
				int tijk = min(ijk,able_);
				ques[i].ans = sum[tijk] + ques[i].b;
			}
			sort(ques+1,ques+q+1,cmp_o);
			for(int i = 1; i <= q; i++){
				cout<<ques[i].ans<<' ';
			}
			cout<<endl;
			continue;
		}
		while(q --){
			int b,y,r;
			b = read();y = read();r = read();
			
			int right_first = lower_bound(x + 1,x + 1 + n,y) - x;
			if(right_first > n){
				cout<<b<<' ';
				continue;
			}
			int left_first = right_first - 1;
			bool face = true;
			
			while(r){
				if(c == 3 || (c >= 10 && c <= 12)){
					if(b >= 30){
						if(face){
							int able_go = y + r;
							int able_ = upper_bound(x+right_first,x + n + 1,able_go) - x - 1;
							b += sum[able_] - sum[right_first - 1];
							break;
						}else{
							int able_go = y - r;
							int able_ = lower_bound(x + 1,x + left_first + 1,able_go) - x;
							b += sum[left_first] - sum[able_ - 1];
							break;
						}
					}
				}
				if(right_first > n && face)break;
				if(left_first == 0 && !face)break;
				if(left_first != 0 && right_first <= n && a[left_first] > b && a[right_first] > b){
					break;
				}
				if(face){
					if(x[right_first] - y > r){
						break;
					}
					if(a[right_first] <= b){
						b += a[right_first];
						r -= x[right_first] - y;
						y = x[right_first];
						right_first ++;
					}else{
						r -= x[right_first] - y;
						y = x[right_first];
						face = false;
					}
				}else{
					if(y - x[left_first] > r){
						break;
					}
					if(a[left_first] <= b){
						b += a[left_first];
						r -= y - x[left_first];
						y = x[left_first];
						left_first --;
					}else{
						r -= y - x[left_first];
						y = x[left_first];
						face = true;
					}
				}
//				cout<<'Q';
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
