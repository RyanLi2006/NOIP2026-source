//SN-0184 西北工业大学附属中学 
#include <bits/stdc++.h>
using namespace std;

long long gy(long long x,long long y){
	if(x==0){
		return y;
	}
	return gy(y%x , x);
}

long long gb(long long x,long long y){
	return x*y/gy(x,y);
}


long long yin[10005];
int ysh(long long a){
	memset(yin,0,10000);
	int c = 0;
	for(int i = 2; i*i<=a; i++){
		if(a%i==0){
			if(i*i==a){
				c++;
				yin[c] = i;
			}
			else{
				c++;
				yin[c]=i;
				c++;
				yin[c] = a/i;
			}
			
		}
	}
	return c;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	

	int n,c;cin >> c >> n;
	while(n){
		long long a,b;cin >> a >> b;
		
		if(a>b){
			long long t = a;
			a = b;
			b = t;
		}
		
		if(a==b){
			cout << a << endl;
			n--;
			continue;
		}
		if(b-a==1){
			long long mn = min(gb(a,b),gb(a+1,b+1));
			cout << mn << endl;
			n--;
			continue;
		}
		long long cha = b-a;
		long long mn = gb(a,b);
		int c = ysh(cha);
		sort(yin+1,yin+c+1);
		c++;
		yin[c] = cha;
		long long ch = cha;
		while(1){
			if(cha>=a && cha<=b){
				break;
			}
			cha+=ch;
		}

		for(int i = 1; i<=c; i++){
			long long x = cha+yin[i];
			long long y = x+b-a;
			if(x>b){
				x = x-(b-a);
				y = y-(b-a);
			}
			long long gob = gb(x,y);
			
			if(gob<mn){
				mn = gob;
			}
		}
		cout << mn<< endl;

		
		n--;
	}
	
	return 0;
}





