package Bookstore;

import java.awt.Component;
import java.awt.Font;
import java.awt.GridBagLayout;

import javax.swing.JFrame;
import javax.swing.JPanel;

public class Layout {
    public static JPanel createMainPanel() {
        JPanel mainPanel = new JPanel(new GridBagLayout());
        return mainPanel;
    }

    public static void applyfontscale(JFrame frm, JPanel pan) {
        // storing original font
        Component[] comp = pan.getComponents();
        Font[] origFont = new Font[comp.length];
        for (int i = 0; i < comp.length; i++) {
            origFont[i] = comp[i].getFont();
        }
        // detecting window resizing
        pan.addComponentListener(new java.awt.event.ComponentAdapter() {
            @Override
            public void componentResized(java.awt.event.ComponentEvent ev) {
                int width = pan.getWidth();
                float scale = width / 900.0f;
                scale = Math.max(0.7f, Math.min(scale, 2.0f));
                for (int i = 0; i < comp.length; i++) {
                    Font oldFont = origFont[i];
                    float newSize = oldFont.getSize2D() * scale;
                    comp[i].setFont(oldFont.deriveFont(newSize));
                }
            }
        });
    }
}