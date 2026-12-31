package JavaThread;

//Thread is a built in class in java. Multiple thread can run in at a time without any interruption. 
public class Ourthread extends Thread {
    private String threadname;
    private int start, count, add, timedif;
    private boolean threadAlive;
    private Ourthread dependentThread;

    public Ourthread(String threadname, int start, Ourthread dependentThread, int add, int timedif,
            boolean threadAlive) {
        super();
        this.threadname = threadname;
        this.start = start;
        this.dependentThread = dependentThread;
        this.add = add;
        this.timedif = timedif;
        this.threadAlive = threadAlive;
    }
    // thread will always have a run method.

    @Override
    public void run() {
        // run method of the thread
        count = start;
        if (dependentThread != null) {

            try { // with the help of this block the other thread will not execute until first
                  // thread is completing its work.
                dependentThread.join(); // the task of waiting done by this join() method and it's from super class.
            } catch (InterruptedException e) {
                e.printStackTrace();
            }
        }
        while (threadAlive) {
            count += add;
            try { // this block for not stopping the thread
                sleep(timedif);
            } catch (InterruptedException e) {
                e.printStackTrace();
            }
        }
    }

    public void stopthread() { // this method for stopping the thread
        threadAlive = false;
    }

    // getter and setter
    public String getThreadname() {
        return threadname;
    }

    public void setThreadname(String threadname) {
        this.threadname = threadname;
    }

    public int getStart() {
        return start;
    }

    public void setStart(int start) {
        this.start = start;
    }

    public int getCount() {
        return count;
    }

    public void setCount(int count) {
        this.count = count;
    }

    public int getAdd() {
        return add;
    }

    public void setAdd(int add) {
        this.add = add;
    }

    public int getTimedif() {
        return timedif;
    }

    public void setTimedif(int timedif) {
        this.timedif = timedif;
    }

    public boolean isThreadAlive() {
        return threadAlive;
    }

    public void setThreadAlive(boolean threadAlive) {
        this.threadAlive = threadAlive;
    }
    // getter and setter ends here.

}
