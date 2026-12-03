#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e6+5 ;
int A , B , cnt , a[N] , m[N] ;

int lowbit( int x ) { return x&(-x) ; }
int qp( int x , int num )
{
    int ans = 1 , sum = x ;
    for( int i = 1 ; i <= num ; i ++ )
    {
        if( i&num ) ans = ans*sum ;
        sum = sum*sum ;
    }
    return ans ;
}
void solve()
{
    cin >> A >> B ;
    cnt = 0 ;
    int len = abs(A-B) ;
    for( int i = 2 ; i*i <= len ; i ++ )
    {
        if( len%i == 0 )
        {
            int num = 0 , sum = i ;
            while( len%i == 0 ) len /= i , num ++ ;
            for( int j = 1 ; j <= num ; j <<= 1 , sum *= sum )
            {
                num -= j ;
                a[++cnt] = sum ;
            }
            if( num ) a[++cnt] = qp( i , num ) ;
        }
    }
    if( len > 1 ) a[++cnt] = len ;
    int ans = A*B/__gcd(A,B) ;
    m[0] = 1 ;
    for( int i = 1 ; i < (1<<cnt) ; i ++ )
    {
        int xx = log2(lowbit(i))+1 ;
        m[i] = m[i-lowbit(i)]*a[xx] ;
        int num1 = (A+m[i]-1)/m[i] , num2 = (B+m[i]-1)/m[i] ;
        num1 *= m[i] , num2 *= m[i] ;
        // cout << num1 << " " << num2 << " " << m[i] << "\n" ;
        if( num1-A == num2-B )
        {
            ans = min( ans , num1/m[i]*num2 ) ;
        } 
    }
    cout << ans << "\n" ;
}

signed main(){
    freopen( "chord.in" , "r" , stdin ) ;
    freopen( "chord.out" , "w" , stdout ) ;
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c , T ;
    cin >> c >> T ;
    while( T -- ) solve() ;
    return 0;
}
/*
初看每思路，但特殊性质提示很明显
lcm(a,b)=a*b/gcd(a,b)，gcd(a,b)|a-b
1e9内互不相同的质数最多10个
对于重复质数，二进制分组

等会要对拍。8:52过了所有样例

出不来了,又只能2=了吗
expect:100+[56,88]+0+0=[156,188] 再见OI
*/
/*
big#Surprise@26

luogu:1159681
genshin:303046408

zhe shi zheng huo nei rong

666我学第坐我左边的左边

最后一次了，好难受啊，我不想上 whk。
down怎么有107.7MB，完了，全是数据结构题。
第一题不会是1e7+输入量大ad-hoc题吧。

hakunamatata my friend!

层岩上雕刻着你的话

hakunamatata my friend!

庆贺的佳酿千里飘香

*/