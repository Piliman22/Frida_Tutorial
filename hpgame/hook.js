// hook.js
var base = DebugSymbol.fromName("take_damage").address;

Interceptor.attach(base, {
    onEnter: function (args) {
        var dmg = args[0].toInt32();
        console.log("[*] take_damage called with dmg = " + dmg);

        // 受けるダメージを0にする
        args[0] = ptr(0);
    },
    onLeave: function (retval) {
        console.log("[*] take_damage finished");
    }
});