package JavaThread_2;

public class CustomRunnableObject implements Runnable {
    // private boolean stopFlag = false;
    private String name;
    private int counter;

    public String getName() {
        return name;
    }

    public void setName(String name) {
        this.name = name;
    }

    public int getCounter() {
        return counter;
    }

    public void setCounter(int counter) {
        this.counter = counter;
    }

    public CustomRunnableObject(String name, int counter) {
        this.name = name;
        this.counter = counter;
    }

    @Override
    public void run() {
        while (!Thread.currentThread().isInterrupted()) { // isInterrupted() checks if the current thread is interrupted
                                                          // by something or not. according to checking it returns
                                                          // boolean value.
            // kaj
            counter++;
            try {
                Thread.sleep(100); // sleeping is interrupted.
            } catch (InterruptedException e) {
                // e.printStackTrace();
                break; // for being interrupted, the loops break and the loop will stop
            }
        }
        // if the thread will interrupt, then it came out of loop.
    }

}