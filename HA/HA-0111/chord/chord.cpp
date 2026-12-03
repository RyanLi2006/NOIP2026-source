#include <cstdio>
#include <cstdlib> 
#include <algorithm>
using ll = long long;

ll GCD(ll x, ll y) {
    return y == 0 ? x : GCD(y, x % y);
}

ll LCM(ll x, ll y) {
    return x / GCD(x, y) * y;
}
 
int c, t;
ll a, b;

void Foo() {
    scanf("%lld %lld", &a, &b);
    for (ll x = 0; x <= 1000; ++x) {
        printf("LCM(%lld+%lld,%lld+%lld)=%lld, LCM=%lld\n", a, x, b, x, GCD(a+x,b+x), LCM(a+x,b+x));
    }
    std::exit(0);
}

void Work() {
    scanf("%lld %lld", &a, &b);
    if (a > b) a ^= b ^= a ^= b;
    if (10 <= c && c <= 12) {
        printf("%lld\n", LCM(a, b));
    } else if (13 <= c && c <= 15) {
        ll minn = 0x7fffffffffffffff;
        for (ll x = 0; x <= 10001; ++x) {
            minn = std::min(minn, LCM(a + x, b + x));
        }
        printf("%lld\n", minn);
    } else if (16 <= c && c <= 18) {
        ll d = (b - a) - a % (b - a);
        printf("%lld\n", std::min(LCM(a, b), LCM(a + d, b + d)));
    } else {
        ll minn = 0x7fffffffffffffff;
        for (ll x = 0; x <= std::min(b - a + 1, 100000000LL); ++x) {
            minn = std::min(minn, LCM(a + x, b + x));
        }
        printf("%lld\n", minn);
    }
}

int main() {
//    Foo();
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while (t--) {
        Work();
    }
    return 0;
}

// XEKmXWOHPmmVb1etV2eQXmeI[WCncXi7Z2[6cl6WX12Yc4WyZn6Pfmu[V2mPcYC7X3uMXXVzWkGVNlO[ZkSIX2iHX4WnXGO2WH:uXF6[cWmbNmuNUn22XXKZNnukcYR2X1eYTWeYU2icWWeY[kKQOWVzbWmmcWpy[GiyVWSX[ESYWWNzW1icemdzdWePcme1WkKqXF:Y[ImYNX2rUmWtfWd1eVmkSkqLW{KYW1:KW{[XN4h{XEOMXn[ZNnukb1pzW2m2TXSZVouXNYGXUnyQXWeI[WGXS3m3U3uMcl6u[UOcW2uuZ32md2h1[WiPckKcW2WMfHZ{T2ecW3WsUkKmVmhy[WmmSk[[VkG2bmiKcYWbN{W7U2ecTHKG[WWVS2t3WUN3NmeZUoujSVu[W32mfWVz[UKVNoW[XENzbl5{NnuYNXh4Z2iLfmZzbWenN2eVW{KqeXKueYOXNn2tUn22TWeWSkOYcWO[X2WYXnOwW2eYcoh{XEKYPGVzS3uQS166XEKqNmWXOmmmWnmRZ{KmeWp{NmGncW[8[WeYXGNyPnOYN{q6W{Kmel6tdWejNXR{W353UWiJV2iXN4mRZ2mXN2dz[YWPcWO2WkSUXV:IU4[XN{q1U2emTmCwS2ekcYF3W1WUN**{U1mWNXmkZ1hzOmqvNnOVNmt5WUNzVHOJW1mZNmeSW2eETmR1[XOYWoWbW{N7THZzX1mcWmOSW3ucXmWvNn2YW1:bUnyqXHJzU1ebckKWWH6UX2V{fWCYW4WPXEKceWeZT4[Wc32YU1hzeGWsS4iPNoWZZ2eIVF6tU1mYf167W2eQXGuWW2enNl67W365N2hz[IqlXIWrUmmYN2dz[XOZWk[2W{KqVHOGdYWXN{q2WVeyeXOYS3qkW1:OW4uIZ3OYU4WVf2uYZ3uyU2esT4GUNmq8Un2cWmO[RoqZSVe2Z2eQXmeweWiPcme1XnuINnWubYOUf2uSZ2[QNWutW2mkW3mK[WeUZ3JzU1uYWVZ4V{KmPGR{fWGVW3WMXEKqNnOYX4[YNYWkW{GmXWd{PliQS2uJZ2eIXGiIeVqWNn2yW{KUXGuWbXOZTWesWXuMZ2ivW2mcW1eRW2ebfme8S2mWXF:2W{KqXXZyeWmZSn2[[UK2XXKYW2mPcYWkWn62Z2[YU2qkSWekW{OtfmevfEKnWkqYW{Kyb16XPoqYXIWS[Wibfmh1[W[jNnW1XkGYZ2WY[WmkXF:RW{K2TWeZeV2YN1:2[Vm2Z2iGT1ucSVukV{KPNXWYX2[YcEZ3W{O6Z2eZVouXc32RZkF7V2qsS{KXNoWIWESIcmNyU{OYWV67WliMe3OYR2ePXEK1WYuMNX[u[YelW1eRXFhzPGhyW1incEW6VH:mXl6tPoKWcomOU322XGiwdWGPNoWNW3:2WWiZXoqcTX2[Z1emT2WsU2mVW1u4[Gh3XXJyeXuZc4WW[WecXWuXdX2ZXWe[XFemNl:YW4[nSXWvUn22TWZ1eVmjNUqKX1WUXl6YUkKcck[kXFZ7el:vNnuPcmdyW{NzcWiJX2mYNoGYU1[Qemp{Nn2PNoW1Z2[YbnOYeVybNmeyZ2emd2RyOnOYNoC8W1h3XWR{V2ulW2u[Unx3PGetX4GWSkq3XEKqVXOXeY[bf1u5UkKmTWiwdWGZS2t3W3uUTXOHOYmmWomkW{NzS2qvfEKnN1:c[WiQWWiJNmqYXEV{WWiLfmuWbWmnNXWbWkKccH[YeWikXEK[XFecO2esS2mZXF:Z[We2XXOwcEObNWp4WFeEW2VzX3uUW4WMW{NzeX[ZX4WlXXWrWGhzb2ZzbYWZS4W1XIuYcl6WdYuXb193W2eQXGuGW3OYNoF4W2[qXWiHPoWVNluXW{KxfWiveVmbNUq[VkGuWXN1W4WXNni7UkKcTXOXNmekW4WOW3:2dXOY[YejSVekZ1emNmevNlWUNl:{XEKqXV6WcImZTEZ3[GZ3emZydW[kN{K[W1emVW[IbY[Qb1uvUn2mXWqu[VmXTF:2[WeEZ3OJNk[bckKkWEKcPGVzT2[UXVecW2hzZ2eYU1qZc4WYUn:Id2iI[UKWcXW[W{KYcGiIeUSZNn2OZnx7TGCuT2iUcmeYWX5zNmSYVkGTNn2[W36XfWivfYWnXF68Wn:yW3ZzeWmWcX21U1e2W2V{U2[PcXWJX32mSWeu[YOVf2ebZ3:pf2uH[WGVNnS6VH2ub16wVomYN{KuV1icXmdzdW[jNnW3W{O2fF:IW4[RcWesV{GQTmiKeWGXXGu4ZmWYZ3JyPk[XNnmSXH2bNWRzW2mkTWN3XHuUNnSYbViQXYWY[kOuWGeIbYWXW3WLU3:IXV6WX3KWcX2WZ36bf2dzW2mZXVZzWUKqUHZzeVukXImSV{SHOGh{NnKPcmq8W{GmWV51S3uWcXWtUkKcTWuXbWCZS4WcWnuUfW[HPlqYNlu[Un6uW2Vy[UGnN2eZU366WmOsdYuYf1u2Unx7TmewdWSkNl:3XkGbOl5zbIqYNmeXWF[2TmesV1WXN1t5W3q5Qh>>
