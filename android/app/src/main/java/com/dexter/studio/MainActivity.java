package com.dexter.studio;

import android.app.Activity;
import android.os.Bundle;
import android.graphics.Color;
import android.view.Gravity;
import android.widget.LinearLayout;
import android.widget.TextView;

public class MainActivity extends Activity {
    static { System.loadLibrary("dexter_android"); }
    private native String nativeStatus();

    @Override public void onCreate(Bundle state) {
        super.onCreate(state);
        LinearLayout root = new LinearLayout(this);
        root.setOrientation(LinearLayout.VERTICAL);
        root.setPadding(28, 48, 28, 28);
        root.setBackgroundColor(Color.rgb(15, 14, 28));
        TextView title = new TextView(this);
        title.setText("DEXTER STUDIO"); title.setTextSize(28); title.setTextColor(Color.WHITE);
        title.setGravity(Gravity.CENTER); root.addView(title);
        TextView subtitle = new TextView(this);
        subtitle.setText("Mobile Developer • C++ Project Workspace\n\n" + nativeStatus());
        subtitle.setTextSize(16); subtitle.setTextColor(Color.LTGRAY);
        subtitle.setGravity(Gravity.CENTER); subtitle.setPadding(0, 32, 0, 0); root.addView(subtitle);
        setContentView(root);
    }
}
