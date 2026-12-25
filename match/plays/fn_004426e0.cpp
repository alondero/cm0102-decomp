#include "match.h"

extern "C" double g_00ad9cc0;

#pragma optimize("p", on)
s64 fn_004426e0(s64 a1, s8 a3)
{
    double v1;
    double v2;
    double v3;
    double v4;
    double v5;
    double v6;
    double v7;
    double v8;
    double v9;
    double v10;
    double v11;
    double v12;
    if ((s8)(a3 & 4) != 0) {
        v9 = (double)a1;
        v12 = g_00ad9cc0 * 10000.0;
        if (v9 <= v12) {
            return (s64)(g_00ad9cc0 * 1000.0);
        }
        if (v9 <= g_00ad9cc0 * 30000.0) {
            return (s64)(g_00ad9cc0 * 2000.0);
        }
        v11 = g_00ad9cc0 * 100000.0;
        if (v9 <= v11) {
            return (s64)(g_00ad9cc0 * 5000.0);
        }
        v10 = g_00ad9cc0 * 250000.0;
        if (v9 <= v10) {
            return (s64)v12;
        }
        v4 = g_00ad9cc0 * 1000000.0;
        if (v9 <= v4) {
            return (s64)(g_00ad9cc0 * 25000.0);
        }
        if (v9 <= g_00ad9cc0 * 5000000.0) {
            return (s64)v11;
        }
        if (v9 <= g_00ad9cc0 * 20000000.0) {
            return (s64)v10;
        }
        if (v9 <= g_00ad9cc0 * 50000000.0) {
            goto L43_l;
        }
    } else if ((s8)(a3 & 8) != 0) {
        v1 = (double)a1;
        v8 = g_00ad9cc0 * 10.0;
        if (v1 <= v8) {
            return (s64)g_00ad9cc0;
        }
        v7 = g_00ad9cc0 * 100.0;
        if (v1 <= v7) {
            return (s64)(g_00ad9cc0 * 5.0);
        }
        v6 = g_00ad9cc0 * 250.0;
        if (v1 <= v6) {
            return (s64)v8;
        }
        if (v1 <= g_00ad9cc0 * 1000.0) {
            return (s64)(g_00ad9cc0 * 25.0);
        }
        v5 = g_00ad9cc0 * 5000.0;
        if (v1 <= v5) {
            return (s64)v7;
        }
        if (v1 <= g_00ad9cc0 * 20000.0) {
            return (s64)v6;
        }
        if (v1 <= g_00ad9cc0 * 50000.0) {
            return (s64)(g_00ad9cc0 * 500.0);
        }
        v3 = g_00ad9cc0 * 100000.0;
        if (v1 <= v3) {
            return (s64)v5;
        }
        v2 = g_00ad9cc0 * 250000.0;
        if (v1 <= v2) {
            return (s64)(g_00ad9cc0 * 10000.0);
        }
        v4 = g_00ad9cc0 * 1000000.0;
        if (v1 <= v4) {
            return (s64)(g_00ad9cc0 * 25000.0);
        }
        if (v1 <= g_00ad9cc0 * 5000000.0) {
            return (s64)v3;
        }
        if (v1 <= g_00ad9cc0 * 20000000.0) {
            return (s64)v2;
        }
        if (v1 <= g_00ad9cc0 * 50000000.0) {
            goto L43_l;
        }
    } else {
        return 1000;
    }
    return (s64)v4;
L43_l:;
    ;
    return (s64)(g_00ad9cc0 * 500000.0);
}
