include<bits/stdc++.h>
using namespace std;
long long c , t, a ,b , sum[105];
int main()
{
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    cin >> c >> t;
    for(long long i = 1;i <= t;i++){
        cin >> a >> b;
        if(a - b == 1 || b - a== 1){
            sum[i] = a * b;
            continue;
	}
        if(a == b){
	    sum[i] = a;
            continue;
        }
	if(a % b == 0){
            sum[i] = a;
            continue;
        }
        for(auto x = 1; ;x++){
            if((a + x) % (b + x) == 0)
            {
                sum[i] = a + x;
                break;
            }
            if((b + x) % (a + x) == 0)
            {
                sum[i] = b + x;
                break;
	    }
        }
    }
    for(long long i = 1;i <= t;i++){
        cout << sum[i] << endl;
    }
    return 0;
}


