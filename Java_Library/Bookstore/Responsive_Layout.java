package Bookstore;

import java.awt.*;
import java.awt.event.ComponentAdapter;
import java.awt.event.ComponentEvent;
import javax.swing.*;

public class Responsive_Layout {

    public static void makeResponsive(JFrame frm, JPanel panel) {

        // Panel will occupy the entire window content area
        frm.setLayout(new BorderLayout());
        frm.add(panel, BorderLayout.CENTER);

        // We will use original component positions
        panel.setLayout(null);

        panel.addComponentListener(new ComponentAdapter() {

            int originalWidth = 0;
            int originalHeight = 0;

            Rectangle[] originalBounds;
            Font[] originalFonts;

            @Override
            public void componentResized(ComponentEvent e) {

                // Store original size and component information once
                if (originalWidth == 0) {

                    originalWidth = panel.getWidth();
                    originalHeight = panel.getHeight();

                    Component[] components = panel.getComponents();

                    originalBounds = new Rectangle[components.length];
                    originalFonts = new Font[components.length];

                    for (int i = 0; i < components.length; i++) {

                        originalBounds[i] = components[i].getBounds();
                        originalFonts[i] = components[i].getFont();
                    }
                }

                // Calculate scaling ratio
                double scale = Math.min(
                        (double) panel.getWidth() / originalWidth,
                        (double) panel.getHeight() / originalHeight);

                // Keep the scaled content in the center
                int newWidth = (int) (originalWidth * scale);
                int newHeight = (int) (originalHeight * scale);

                int offsetX = (panel.getWidth() - newWidth) / 2;
                int offsetY = (panel.getHeight() - newHeight) / 2;

                Component[] components = panel.getComponents();

                for (int i = 0; i < components.length; i++) {

                    Rectangle old = originalBounds[i];

                    int x = offsetX + (int) (old.x * scale);
                    int y = offsetY + (int) (old.y * scale);

                    int width = (int) (old.width * scale);
                    int height = (int) (old.height * scale);

                    components[i].setBounds(x, y, width, height);

                    // Resize font
                    if (originalFonts[i] != null) {

                        components[i].setFont(
                                originalFonts[i].deriveFont(
                                        (float) (originalFonts[i].getSize2D() * scale)));
                    }
                }

                panel.revalidate();
                panel.repaint();
            }
        });
    }
}