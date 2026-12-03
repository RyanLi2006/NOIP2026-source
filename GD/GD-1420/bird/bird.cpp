#include<bits/stdc++.h>
#define int long long
/*
exp: 4 pts. 闹麻了。
“我梦中的青鸟啊，打开囚笼飞走吧。跨过时间抵达，盛开的夏，来爱上我吧。”
“我眼前的青鸟啊，展开双翼飞去吧。无论飓风暴雨，真实虚假，同我飞吧。”
*/
using namespace std;
const int MAXN = 5005;
const int MOD = 1e9 + 7;
int N, P, ans;
string str;
int a[MAXN];
map<string, int> mp;

int ksm( int a, int b ){
	int res = 1;
	while( b ){
		if( b & 1 ) ( res *= a ) %= MOD;
		( a *= a ) %= MOD;
		b >>= 1;
	}
	return res;
}

void dfs( int tim, int sum ){
	// cout << str << " " << sum <<"\n";
    if( tim > N ){
    	// cout << str << "***\n";
        if( !mp[str] ){
        /* cout << sum << " -\n", */
    		( ans += ksm( P, sum ) % MOD ) %= MOD;
        	// ( ans += ( 1 << sum ) % MOD ) %= MOD;
        	// cout << str << " " << sum << "\n";
        }
        mp[str] = 1;
        return;
    }
    dfs( tim + 1, sum );
    string b = str;
    for( int l = 1; l <= N; l ++ ){
        for( int r = l; r <= N; r ++ ){
            for( int j = l; j <= r; j ++ ){
            	// cout << l << " " << r << " " << j << "\n";
                int sum1 = sum;
                for( int k = l; k <= r; k ++ ){
                    // b[k] = str[k];
                    sum1 -= str[k] - '0';
                    str[k] = j + '0';
                    sum1 += j;
                }
                dfs( tim + 1, sum1 );
                str = b;
                // for( int k = l; k <= r; k ++ ){
                    // str[k] = b[k];
                // }
            }
        }
    }
}

void ddfs( int dep, int sum ){
	// cout << dep << " - " << sum << "\n";
	if( dep > N ){
		// cout << sum << "\n";
		( ans += ksm( P, sum ) % MOD ) %= MOD;
		return;
	}
	ddfs( dep + 1, sum + a[dep] );
	// cout << dep << " " << N - dep << "\n";
	for( int len = 1; len <= N - dep; len ++ ){
		if( a[dep] == dep ) continue;
		// cout << len * dep << "****\n";
		ddfs( dep + len + 1, sum + len * dep );
	}
}

void force1(){
	
}

void force2(){
	cout << 1 << "\n";
	return;
}

void slove(){
    cin >> N >> P;
    str = ' ';
    int sum = 0;
    ans = 0;
    mp.clear();
    bool flg = 1, flg1 = 1;
    for( int i = 1; i <= N; i ++ ){
        cin >> a[i];
        if( a[i] != i ) flg = 0;
        if( a[i] != 0 ) flg1 = 0;
        sum += a[i];
        str = str + (char)( a[i] + '0' );
    }
    // if( flg ){
    	// force1();
    	// return;
    // }
    // if( flg1 ){
    	// force2();
    	// return;
    // }
    if( N <= 3 ) dfs( 1, sum );
    else 
    ddfs( 1, 0 );
    cout << ans << "\n";
	// cerr << "\n";
}

signed main(){
    ios::sync_with_stdio( 0 );
    cin.tie( 0 ), cout.tie( 0 );
    freopen( "bird.in", "r", stdin );
    freopen( "bird.out", "w", stdout );
    int T = 1, c;
    cin >> c >> T;
    while( T -- )
        slove();
    return 0;
}
