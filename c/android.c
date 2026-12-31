/* Defined by the window host of a program built as an Android app. Weak, so a program
   without one, such as an executable run under adb shell, links and finds no host. */
extern int hxn_android_context(void **vm, void **activity) __attribute__((weak));

int hxn_audio_android_host(void **vm, void **activity) {
    return hxn_android_context ? hxn_android_context(vm, activity) : 0;
}
