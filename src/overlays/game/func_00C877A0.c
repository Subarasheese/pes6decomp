/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_restart_event.h"
#include "types.h"

extern s32 func_001BDAB0();
extern s32 func_001BDB10();
extern s32 func_001BDB60();
extern s32 func_002D3820();
extern s32 func_002D39A0();
extern s32 func_002D3BC0();
extern s32 func_002D3CB0();
extern s32 func_002D3EB0();
extern s32 func_002D9080();
extern s32 func_002D9230();
extern s32 func_002D9280();
extern s32 func_002DCA30();
extern s32 func_0087B440();
extern s32 func_0087B490();
extern s32 func_00B23D80();
extern s32 func_00B23D90();
extern s32 func_00B23DB0();
extern s32 func_00B23DD0();
extern s32 func_00B23E20();
extern s32 func_00B23ED0();
extern s32 func_00B23EF0();
extern s32 func_00B23F30();
extern s32 func_00B24110();
extern s32 func_00B24130();
extern s32 func_00B24200();
extern s32 func_00B24250();
extern s32 func_00B242A0();
extern s32 func_00B242F0();
extern s32 func_00B244F0();
extern s32 func_00B24590();
extern s32 func_00B245B0();
extern s32 func_00B245D0();
extern s32 func_00B24B30();
extern s32 func_00B24B60();
extern s32 func_00B24B70();
extern s32 func_00B24BA0();
extern s32 func_00B24BB0();
extern s32 func_00B24BE0();
extern s32 func_00B24C00();
extern s32 func_00B24C20();
extern s32 func_00B24C50();
extern s32 func_00B24C80();
extern s32 func_00B25040();
extern s32 func_00B25060();
extern s32 func_00B250E0();
extern s32 func_00B250F0();
extern s32 func_00B25110();
extern s32 func_00B25140();
extern s32 func_00B25160();
extern s32 func_00B25170();
extern s32 func_00B25180();
extern s32 func_00B25190();
extern s32 func_00B251C0();
extern s32 func_00B251F0();
extern s32 func_00B255D0();
extern s32 func_00B25650();
extern s32 func_00B25660();
extern s32 func_00B25680();
extern s32 func_00B25770();
extern s32 func_00B25780();
extern s32 func_00B257A0();
extern s32 func_00B25950();
extern s32 func_00B25980();
extern s32 func_00B259B0();
extern s32 func_00B259C0();
extern s32 func_00B25A20();
extern s32 func_00B25A50();
extern s32 func_00B25A80();
extern s32 func_00B25A90();
extern s32 func_00B25AA0();
extern s32 func_00B25AD0();
extern s32 func_00B25BA0();
extern s32 func_00B25C00();
extern s32 func_00B25C20();
extern s32 func_00B25CA0();
extern s32 func_00B25CC0();
extern void func_00B25DA0(s32 *, s32 *, u8 *, u8 *);
extern s32 func_00B25DE0();
extern s32 func_00B25DF0();
extern s32 func_00B25E00();
extern s32 func_00B25E20();
extern s32 func_00B25E50();
extern s32 func_00B25E70();
extern s32 func_00B25E90();
extern s32 func_00B25EA0();
extern s32 func_00B260C0();
extern s32 func_00B260F0();
extern s32 func_00B26120();
extern s32 func_00B26140();
extern s32 func_00B26230();
extern s32 func_00B26250();
extern s32 func_00B262D0();
extern s32 func_00B262F0();
extern s32 func_00B26370();
extern s32 func_00B263A0();
extern s32 func_00B263C0();
extern s32 func_00B263F0();
extern s32 func_00B26570();
extern s32 func_00B26590();
extern s32 func_00B265B0();
extern s32 func_00B266A0();
extern s32 func_00B266D0();
extern s32 func_00B266F0();
extern s32 func_00B26760();
extern s32 func_00B26880();
extern s32 func_00B268B0();
extern s32 func_00B268E0();
extern s32 func_00B268F0();
extern s32 func_00B26950();
extern s32 func_00B269B0();
extern s32 func_00B26A10();
extern s32 func_00B26A30();
extern s32 func_00B26AB0();
extern s32 func_00B26AD0();
extern s32 func_00B26B50();
extern s32 func_00B26B70();
extern s32 func_00B26B90();
extern s32 func_00B26C30();
extern f32 func_00B26C40(void);
extern s32 func_00B26C50();
extern s32 func_00B26C70();
extern s32 func_00B26D20();
extern s32 func_00B26DB0();
extern s32 func_00B26DD0();
extern s32 func_00B26EA0();
extern s32 func_00B26EC0();
extern s32 func_00B26EF0();
extern s32 func_00B26F20();
extern void func_00B27060(void *, void *, void *);
extern s32 func_00B270D0();
extern s32 func_00B270E0();
extern s32 func_00B27110();
extern s32 func_00B27420();
extern s32 func_00C6DEC0();
extern s32 func_00C6DF20();
extern s32 func_00C6E060();
extern s32 func_00C6F420();
extern void func_00C6F940(s32 mode, s32 value);
extern s32 func_00C706F0();
extern s32 func_00C70720();
extern s32 func_00C71FC0();
extern s32 func_00C764E0();
extern s32 func_00C773D0();
extern s32 func_00C78430();
extern s32 func_00C784B0();
extern s32 func_00C78510();
extern s32 func_00C78710();
extern s32 func_00C79E60();
extern s32 func_00C79EB0();
extern s32 func_00C79F10();
extern void func_00C7A020(s32 visible);
extern void func_00C7A0F0(s32 opacity);
extern s32 func_00C7A140();
extern s32 func_00C7A1B0();
extern s32 func_00C7A260();
extern void func_00C7B880(void);
extern void func_00C7B8C0(s32 frame);
extern void func_00C7B920(void);
extern s32 func_00C7BEC0();
extern s32 func_00C7CB70(s32 frame);
extern void func_00C7CD10(void);
extern void func_00C7CD50(s32 frame);
extern void func_00C7CDB0(void);
extern void func_00C7D400(s32, s32, u8, u8);
extern void func_00C7D4F0(u32 objectId);
extern void func_00C7D5B0(u32 objectId);
extern void func_00C7D680(s32 visible);
extern s32 func_00C7F170();
extern s32 func_00C7F1F0();
extern s32 func_00C7F300();
extern s32 func_00C80380();
extern s32 func_00C80390();
extern s32 func_00C803A0();
extern s32 func_00C803B0();
extern s32 func_00C803E0();
extern s32 func_00C80410();
extern s32 func_00C81810();
extern s32 func_00C81B20();
extern s32 func_00C81F90();
extern s32 func_00C82150();
extern s32 func_00C82290();
extern s32 func_00C87510();
extern s32 func_00C87630();
extern s32 func_00C87680();
extern s32 func_00C88660();
extern s32 func_00C88D20();
extern s32 func_00C88D80();
extern s32 func_00C8A6E0();
extern s32 func_00C8A8D0();
extern s32 func_00C8AA10();
extern s32 func_00C8AB20();
extern s32 func_00C8AC20();
extern s32 func_00C90BE0();
extern s32 func_00C90C60();
extern s32 func_00C92310();
extern s32 func_00C92370();
extern s32 func_00C92560();
extern s32 func_00C92E80();
extern s32 func_00C92EF0();
extern s32 func_00C92F60(s32, f32);
extern s32 func_00C93DB0();
extern char D_00591DCC[];
extern char D_00591DEE[];

void func_00C877A0(void) {
    s32 s0, s1, s2, s3, v;
    f32 f;
    s32 a[2], b[2], c[2];
    s32 x88, x84;
    u8 x8F, x8E;

    if (func_00B27420()) {
        func_001BDB60();
        func_001BDAB0(1);
    } else {
        func_001BDB10();
    }
    if (func_00B26F20()) {
        s1 = func_00B26EF0();
        s0 = func_00B26EC0();
        s2 = func_00B26EA0();
        if (s1)
            func_00C8A8D0();
        if (s0)
            func_00C8A6E0();
        func_00C8AA10(s2);
    }
    if (func_00B26DD0()) {
        if (func_00B26DB0()) {
            func_00C7F1F0();
            func_00C7F300();
        } else {
            func_00C7F170();
        }
    }
    if (func_00B27110()) {
        s0 = func_00B270D0();
        v = func_00B270E0();
        if (s0 == 0) {
            func_00C784B0();
        } else if (v != 0) {
            func_00C78430();
        } else {
            if (s0 > 2) {
                s0 = 2;
            }
            func_00B27060(a, b, c);
            func_00C78510(s0, a, b, c);
            func_00C78710();
        }
    }
    if (func_00B26D20())
        func_00C92560();
    if (func_00B26C70()) {
        s0 = func_00B26C50();
        f = func_00B26C40();
        v = func_00B26C30();
        if (s0) {
            func_00C92F60(*(u8 *)D_00591DCC ^ v, f);
        } else {
            func_00C92E80(0);
        }
    }
    if (func_00B26B90()) {
        s0 = func_00B26B70();
        v = func_00B26B50();
        func_00C92EF0(*(u8 *)D_00591DCC ^ v, s0);
    }
    if (func_00B26AD0()) {
        s0 = func_00B26AB0() != 0;
        if (s0) {
            s0 = ((*(u16 *)D_00591DEE & 0x10) >> 4) != 0;
        }
        func_00C70720(s0);
    }
    if (func_00B26A30()) {
        s0 = func_00B26A10() != 0;
        if (s0) {
            s0 = ((*(u16 *)D_00591DEE & 0x8) >> 3) != 0;
        }
        func_00C706F0(s0);
    }
    if (func_00B269B0())
        func_00C90BE0();
    if (func_00B26950())
        func_00C90C60(*(u16 *)D_00591DEE & 1);
    if (func_00B268F0())
        func_00C88D80(func_00B268E0());
    if (func_00B268B0()) {
        v = func_00C88D20();
        func_00B26880(v);
    }
    if (func_00B26760()) {
        s1 = func_00B266F0();
        s0 = func_00B266D0();
        if (s1)
            func_00C8AC20();
        if (s0) {
            v = func_00C8AB20();
            func_00B266A0(v);
        }
    }
    if (func_00B265B0()) {
        s1 = func_00B26590();
        s0 = func_00B26570();
        func_00C92370(s1);
        func_00C81F90(s1);
        if (s1) {
            if (s0)
                func_00C92310();
        }
    }
    if (func_00B263F0()) {
        s1 = func_00B263C0();
        s0 = func_00B263A0();
        v = func_00B26370();
        if (s1) {
            func_002D3EB0();
            func_002D39A0(s0 & 0xFF);
        } else if (v) {
            func_002D39A0(0);
            func_002D3BC0();
        } else {
            func_002D39A0(s0 & 0xFF);
        }
    }
    if (func_00B262F0()) {
        v = func_00B262D0();
        func_002D3820(v & 0xFF);
    }
    if (func_00B262D0())
        func_00C81F90(0);
    if (func_00B26250())
        func_002D3CB0(func_00B26230());
    if (func_00B26140()) {
        if (func_00B26120()) {
            v = func_00B260C0();
            func_00C81810(v);
            func_00B260F0();
        } else {
            func_00C81B20();
        }
    }
    if (func_00B260F0()) {
        if (func_00B26120()) {
            v = func_00B260C0();
            func_00C81810(v);
        }
    }
    if (func_00B25CC0()) {
        if (func_00B25CA0())
            func_00C71FC0(1);
        else
            func_00C71FC0(0);
    }
    if (func_00B25C20())
        func_00C82150(func_00B25C00());
    if (func_00B25BA0())
        func_00C82290();
    if (func_00B25AD0()) {
        v = func_00B25A90();
        func_00C7CD50(v);
        func_00C7B920();
    }
    if (func_00B25AA0())
        func_00C7CB70(func_00B25A80());
    s1 = func_00B25A50();
    s0 = func_00B25A20();
    if (s1)
        func_00C7CD10();
    if (s0)
        func_00C7CDB0();
    if (func_00B259C0()) {
        v = func_00B259B0();
        func_00C7B8C0(v);
        func_00C7CDB0();
    }
    s1 = func_00B25980();
    s0 = func_00B25950();
    if (s1)
        func_00C7B880();
    if (s0)
        func_00C7B920();
    if (func_00B257A0()) {
        func_00B25780();
        v = func_00B25770();
        v = func_00C764E0(v);
        func_00C88660(v);
    }
    if (func_00B25680()) {
        s1 = func_00B25660();
        s0 = func_00B25650();
        func_00C87510(s1);
        if (s1)
            func_00C87630(s0);
    }
    if (func_00B255D0())
        func_00C87680();
    if (func_00B251F0()) {
        s0 = func_00B25180();
        v = func_00B25170();
        if (v)
            func_00C80380(s0);
        else
            func_00C80390(s0);
    }
    if (func_00B251C0()) {
        s1 = func_00B25160();
        s0 = func_00B25140();
        func_00C803E0(s1);
        func_00C803B0(s0);
    }
    if (func_00B25190()) {
        s0 = func_00B250F0();
        func_00B250E0();
        if (func_00B25110()) {
            func_00C803A0();
        } else if (s0) {
            func_00C80410(s0);
        } else {
            func_00C80410(0);
        }
    }
    if (func_00B25060())
        func_00C93DB0(func_00B25040());
    if (func_00B24C80()) {
        s2 = func_00B24C50();
        s3 = func_00B24C00();
        s1 = func_00B24BE0();
        s0 = func_00B24B30();
        v = func_00B24C20();
        if (s1 == 1)
            func_00C7A140();
        else if (s0 == 1)
            func_00C7A1B0();
        else if (s2 == 1)
            func_00C7A260();
        else if (v == 1)
            func_00C79E60();
        else
            func_00C7A020(s3);
    }
    if (func_00B24BB0())
        func_00C7A0F0(func_00B24BA0());
    if (func_00B24B70()) {
        v = func_00B24B60();
        if (v >= 0)
            func_00C79F10(v);
        else
            func_00C79EB0();
    }
    if (func_00B25EA0()) {
        if (func_00B25E90())
            func_002D9280();
        else
            func_002D9230();
    }
    if (func_00B25E70()) {
        if (func_00B25E50())
            func_002D9080(1);
        else
            func_002D9080(0);
    }
    if (func_00B25E20()) {
        s32 enabled, first, second;
        enabled = func_00B25E00();
        first = func_00B25DF0();
        second = func_00B25DE0();
        func_00B25DA0(&x88, &x84, &x8F, &x8E);
        func_00C7D680(enabled);
        func_00C81F90(enabled);
        if (enabled && first > 0 && first < 0x17) {
            if (first >= 0) {
                func_00C7D5B0(first);
                if (second > 0 && second < 0x17 && second >= 0)
                    func_00C7D4F0(second);
            }
            if (x88 >= 0)
                func_00C7D400(x88, x84, x8F, x8E);
        }
    }
    if (func_00B245D0()) {
        s0 = func_00B245B0();
        v = func_00B24590();
        func_00C7BEC0(s0, v);
    }
    if (func_00B244F0()) {
        s0 = func_00B244D0();
        v = func_00B244B0();
        func_00C6F940(s0, v);
    }
    if (func_00B242F0()) {
        s1 = 0;
        do {
            if (func_00B242A0(s1)) {
                s0 = func_00B24250(s1);
                v = func_00B24200(s1);
                func_00C6F420(s0, s1, v);
            }
            s1++;
        } while (s1 < 2);
    }
    if (func_00B24130()) {
        if (func_00B24110()) {
            func_00C6DF20();
            func_00C6E060();
        } else {
            func_00C6DEC0();
        }
    }
    if (!func_002DCA30())
        return;
    if (func_00B23F30()) {
        s0 = func_00B23EF0();
        s1 = 0;
        do {
            if (s0 & (1 << s1)) {
                v = func_00B23ED0(s1);
                func_00C773D0(s1, v);
            }
            s1++;
        } while (s1 < 4);
    }
    if (func_00B23E20()) {
        s1 = func_00B23DB0();
        s0 = func_00B23D90();
        v = func_00B23D80();
        func_0087B490(s1, s0, v);
        if (func_00B23DD0())
            func_0087B440();
    }
}
