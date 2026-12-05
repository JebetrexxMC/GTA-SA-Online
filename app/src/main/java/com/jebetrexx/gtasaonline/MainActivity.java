package com.jebetrexx.gtasaonline;

import android.app.Activity;
import android.os.Bundle;
import android.widget.TextView;

public final class MainActivity extends Activity {
    static { System.loadLibrary("gtasa_online"); }
    private native String nativeStatus();

    @Override public void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        TextView status = new TextView(this);
        status.setText("GTA SA Online\\n\\n" + nativeStatus() + "\\n\\nDevelopment scaffold only — game runtime not integrated.");
        status.setTextSize(18);
        status.setPadding(32, 48, 32, 32);
        setContentView(status);
    }
}
